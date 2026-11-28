/*
 * XREFs of ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x18008A9C4
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x18008A840 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABE6C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F6284 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F6374 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801FA7B8 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

void __fastcall StartList::GetSessionValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        struct ATL::CRegKey *a4,
        bool a5)
{
  LPCWSTR *v7; // rax
  unsigned int v8; // edi
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  StartList *v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  v12 = this;
  v11 = -2LL;
  *a2 = 0;
  v7 = (LPCWSTR *)CATUtils::SessionKeyString(&v12);
  v8 = ATL::CRegKey::Open(a4, HKEY_LOCAL_MACHINE, *v7, 0x2001Fu);
  ATL::CStringData::Release((StartList *)((char *)v12 - 24));
  if ( v8 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 32LL, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v8, -2LL);
  v13 = 1024;
  v9 = L"SecureConfiguration";
  if ( !a5 )
    v9 = L"Configuration";
  v10 = ATL::CRegKey::QueryStringValue(a4, v9, a2, &v13);
  if ( v10 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 33LL, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v10, v11);
    *a2 = 0;
  }
}
