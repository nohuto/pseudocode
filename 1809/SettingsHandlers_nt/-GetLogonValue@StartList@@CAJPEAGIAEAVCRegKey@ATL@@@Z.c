/*
 * XREFs of ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1802253B4
 * Callers:
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x1802252E0 (-GetLogonConfigList@StartList@@SAXAEAV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@A.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180223194 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall StartList::GetLogonValue(BYTE *a1, unsigned int a2, HKEY *a3)
{
  int v5; // ebx
  LSTATUS v7; // r9d
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *(_WORD *)a1 = 0;
  v5 = ATL::CRegKey::Open(a3, HKEY_LOCAL_MACHINE, StartList::_accessibilityKeyString, 0x20019u);
  if ( v5 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x22u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v5);
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
    return (unsigned int)v5;
  }
  else
  {
    v8 = 1024;
    v7 = ATL::CRegKey::QueryStringValue(a3, (const WCHAR *)L"Configuration", a1, &v8);
    if ( v7 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x23u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v7);
      *(_WORD *)a1 = 0;
    }
    return 0LL;
  }
}
