/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800D7A9C
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1800D7944 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800D7B74 (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_GetPidlName(struct IShellFolder **this, const struct _ITEMID_CHILD *a2, char *a3)
{
  int DisplayNameForAddressBar; // ebx
  WCHAR *v6; // rdi
  int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-248h]
  WCHAR psz1[264]; // [rsp+30h] [rbp-238h] BYREF

  DisplayNameForAddressBar = CACLIShellFolder::_GetDisplayNameForAddressBar(
                               (CACLIShellFolder *)this,
                               this[9],
                               a2,
                               psz1,
                               v9);
  if ( DisplayNameForAddressBar >= 0 )
  {
    *(_WORD *)a3 = 0;
    if ( *((_DWORD *)this + 24) )
    {
      if ( !*((_DWORD *)this + 158) )
      {
        v6 = (WCHAR *)this + 50;
        v7 = lstrlenW(v6);
        if ( StrCmpNIW(psz1, v6, v7) || psz1[0] != 92 || psz1[1] != 92 )
          DisplayNameForAddressBar = StringCchCopyW(a3, 520LL, (char *)v6);
      }
    }
    if ( DisplayNameForAddressBar >= 0 )
      return (unsigned int)StringCchCatW((unsigned __int16 *)a3, 520LL, (char *)psz1);
  }
  return (unsigned int)DisplayNameForAddressBar;
}
