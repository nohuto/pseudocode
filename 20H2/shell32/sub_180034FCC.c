/*
 * XREFs of sub_180034FCC @ 0x180034FCC
 * Callers:
 *     sub_1800348C0 @ 0x1800348C0 (sub_1800348C0.c)
 *     sub_180034DC0 @ 0x180034DC0 (sub_180034DC0.c)
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180034FCC(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // eax
  char v3; // cl
  __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  v9 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v1 + 40))(a1, &v9);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = v9 - 0x4FC5566219E4A5AALL;
    if ( (_QWORD)v9 == 0x4FC5566219E4A5AALL )
      v4 = *((_QWORD *)&v9 + 1) - 0x57108E025817C0A0LL;
    if ( !v4 )
      return 1;
    v6 = v9 - 0x41C438C0F3FF6D0DLL;
    if ( (_QWORD)v9 == 0x41C438C0F3FF6D0DLL )
      v6 = *((_QWORD *)&v9 + 1) + 0x7B840EDBC7E0014FLL;
    if ( !v6 )
      return 1;
    v7 = v9 - 0x405B6787E1E62521LL;
    if ( (_QWORD)v9 == 0x405B6787E1E62521LL )
      v7 = *((_QWORD *)&v9 + 1) - 0x3F76B515075039A3LL;
    if ( !v7 )
      return 1;
    v8 = v9 - 0x433CF19CFE99CE60LL;
    if ( (_QWORD)v9 == 0x433CF19CFE99CE60LL )
      v8 = *((_QWORD *)&v9 + 1) - 0x21CAA9EFAC00AEA3LL;
    if ( !v8 )
      return 1;
  }
  return v3;
}
