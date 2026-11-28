/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800ED610
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1800ED4B4 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1800ED76C (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_GetPidlName(struct IShellFolder **this, const struct _ITEMID_CHILD *a2, char *a3)
{
  signed int DisplayNameForAddressBar; // ebx
  WCHAR *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  char *v9; // rax
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  char *v14; // rax
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-258h]
  WCHAR psz1[264]; // [rsp+30h] [rbp-248h] BYREF

  DisplayNameForAddressBar = CACLIShellFolder::_GetDisplayNameForAddressBar(
                               (CACLIShellFolder *)this,
                               this[9],
                               a2,
                               psz1,
                               v18);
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
    {
      v8 = 520LL;
      v9 = a3;
      do
      {
        if ( !*(_WORD *)v9 )
          break;
        v9 += 2;
        --v8;
      }
      while ( v8 );
      DisplayNameForAddressBar = v8 == 0 ? 0x80070057 : 0;
      v10 = v8 ? 520 - v8 : 0LL;
      if ( v8 )
      {
        v11 = (unsigned __int16 *)&a3[2 * v10];
        v12 = 520 - v10;
        if ( 520 != v10 )
        {
          v13 = 2147483646LL;
          v14 = (char *)((char *)psz1 - (char *)v11);
          do
          {
            if ( !v13 )
              break;
            v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
            if ( !v15 )
              break;
            *v11 = v15;
            --v13;
            ++v11;
            --v12;
          }
          while ( v12 );
        }
        v16 = v11 - 1;
        if ( v12 )
          v16 = v11;
        DisplayNameForAddressBar = v12 == 0 ? 0x8007007A : 0;
        *v16 = 0;
      }
    }
  }
  return (unsigned int)DisplayNameForAddressBar;
}
