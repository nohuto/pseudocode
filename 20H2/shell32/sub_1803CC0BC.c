/*
 * XREFs of sub_1803CC0BC @ 0x1803CC0BC
 * Callers:
 *     sub_1803C8BD0 @ 0x1803C8BD0 (sub_1803C8BD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 *     sub_1803CBECC @ 0x1803CBECC (sub_1803CBECC.c)
 */

__int64 __fastcall sub_1803CC0BC(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-258h] BYREF
  __int128 v8; // [rsp+30h] [rbp-248h]
  __int64 v9; // [rsp+40h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v4 = 0;
  if ( (int)sub_1803CBECC(a1, pszPath) >= 0 )
  {
    if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath) )
    {
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
      {
        if ( a2 )
        {
          if ( (unsigned int)sub_180278FD0((__int64)a2, (__int64)L"Force Folder Shortcut Resolve") )
          {
            v9 = 0LL;
            v5 = *a2;
            v7 = 0LL;
            v4 = 1;
            LODWORD(v7) = 40;
            v8 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, __int128 *))(v5 + 56))(a2, &v7) >= 0 )
              *(_DWORD *)(a1 + 232) |= v8;
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
