/*
 * XREFs of ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z @ 0x18008A95C
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800AD85C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 */

void __fastcall StartList::ClearSessionSecureConfiguration(
        StartList *this,
        struct ATL::CRegKey *a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // eax

  v4 = ATL::CRegKey::SetStringValue(a2, L"SecureConfiguration", (const unsigned __int16 *)&pszDefault, a4);
  if ( v4 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 29LL, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, v4, -2LL);
}
