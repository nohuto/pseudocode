/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F86D0
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18008C998 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABE6C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F6284 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

void __fastcall StartList::GetSettingConfigurationValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  __int64 v6; // rdx
  const WCHAR *v7; // r8
  int v8; // eax
  LSTATUS v9; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  if ( (unsigned int)CATUtils::IsInteractiveUser() )
  {
    v6 = -2147483647LL;
    v7 = StartList::_accessibilityKeyString;
  }
  else
  {
    v6 = -2147483646LL;
    v7 = StartList::_oobeAccessibilityKeyString;
  }
  v8 = ATL::CRegKey::Open(a4, (HKEY)v6, v7, 0x2001Fu);
  if ( v8 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x22u, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v8);
  v10 = 1024;
  v9 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)StartList::_settingConfiguration, a2, &v10);
  if ( v9 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x23u, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v9);
    *(_WORD *)a2 = 0;
  }
}
