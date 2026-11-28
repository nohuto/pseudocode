/*
 * XREFs of sub_18024F3DC @ 0x18024F3DC
 * Callers:
 *     SHELL32_913 @ 0x18024F530 (SHELL32_913.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_18024F0AC @ 0x18024F0AC (sub_18024F0AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024F3DC(size_t a1, __int64 a2, const WCHAR *a3, __int64 a4, IShellItem *a5, PCWSTR *a6)
{
  const WCHAR *v6; // rsi
  unsigned int v9; // edi
  int v10; // r14d
  signed int v11; // ebx
  PCWSTR v12; // rsi
  int v13; // ecx
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]

  v6 = a3;
  *a6 = 0LL;
  v9 = -2147467259;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= 1000 )
      break;
    pszName = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    sub_1800B14A0((__int64)&pszName);
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)sub_18024F0AC(a1, a2, v6, v11, 260, (char **)&pszName) >= 0 )
    {
      v12 = pszName;
      if ( SHCreateItemFromRelativeName(a5, pszName, 0LL, &stru_1805F46A0, &ppv) < 0 )
      {
        v10 = 1;
        v9 = 0;
        pszName = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a6 = v12;
      }
      else
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v6 = a3;
    }
    sub_1800B14A0((__int64)&pszName);
    v13 = 1;
    if ( v11 )
      v13 = v11;
    v11 = v13 + 1;
  }
  while ( !v10 );
  return v9;
}
