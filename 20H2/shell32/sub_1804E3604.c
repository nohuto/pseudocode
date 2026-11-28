/*
 * XREFs of sub_1804E3604 @ 0x1804E3604
 * Callers:
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006EB70 @ 0x18006EB70 (sub_18006EB70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804E3604(char *pszPath)
{
  __int64 v2; // rdx
  int v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  sub_18001DEC0(&v7);
  v3 = sub_18006EB70(pszPath, v2, &v7);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v7,
             0LL,
             0LL,
             &v6);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  sub_18001DEC0(&v7);
  return v3 >= 0;
}
