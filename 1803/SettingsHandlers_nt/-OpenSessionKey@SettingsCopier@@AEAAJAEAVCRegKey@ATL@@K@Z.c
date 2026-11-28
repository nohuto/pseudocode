/*
 * XREFs of ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x180224F24
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180224E64 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18008BE9C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18008CBD8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800CC004 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180220860 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x180221F9C (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x18022519C (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

__int64 __fastcall SettingsCopier::OpenSessionKey(SettingsCopier *this, HKEY *a2)
{
  unsigned int v3; // edi
  unsigned int v4; // r11d
  char *v5; // rsi
  char *v6; // rdx
  unsigned __int16 *v7; // r9
  HKEY v9; // [rsp+30h] [rbp-20h]
  unsigned __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  void *Block; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v13; // [rsp+88h] [rbp+38h] BYREF

  Block = this;
  CATUtils::SessionKeyString(&v13);
  v3 = 0;
  Block = 0LL;
  v10 = 0LL;
  if ( (int)StringCchLengthW(SettingsCopier::_ATSessionConfigKeyString, 0x7FFFFFFFLL, (unsigned __int64 *)&Block) < 0
    || (int)StringCchLengthW(v13, v4, &v10) < 0
    || (char *)Block + v10 < Block )
  {
    v3 = -2147467259;
  }
  else
  {
    v5 = (char *)Block + v10;
    v6 = (char *)Block + v10;
    Block = 0LL;
    if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, (unsigned __int64)v6) )
    {
      if ( (int)StringCchPrintfW((wchar_t *)Block, (__int64)v5, SettingsCopier::_ATSessionConfigKeyString, v13) < 0
        || (unsigned int)ATL::CRegKey::Open(a2, HKEY_LOCAL_MACHINE, (LPCWSTR)Block, 0x2001Fu)
        && (unsigned int)ATL::CRegKey::Create(a2, HKEY_LOCAL_MACHINE, (LPCWSTR)Block, v7, 1u, 0x2001Fu, v9, &v12) )
      {
        v3 = -2147467259;
      }
    }
    else
    {
      v3 = -2147024882;
    }
    free(Block);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v13 - 12));
  return v3;
}
