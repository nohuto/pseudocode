/*
 * XREFs of sub_18002EF8C @ 0x18002EF8C
 * Callers:
 *     sub_18002EDE4 @ 0x18002EDE4 (sub_18002EDE4.c)
 * Callees:
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002EF8C(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  void *v6; // rcx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 67584LL, &v8) >= 0
    && (v8 & 0x10800) == 0x10800 )
  {
    return 0LL;
  }
  v7 = 0LL;
  sub_18001DEC0((__int64 *)&v7);
  if ( (int)sub_1800074C8(a1, &stru_1805F46A0, &v7) >= 0
    && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v7 + 48LL))(v7, 0x20000000LL, &v9) >= 0
    && (v9 & 0x20000000) != 0 )
  {
    v4 = 1;
    if ( a2 )
    {
      v6 = v7;
      v7 = 0LL;
      *a2 = v6;
    }
  }
  sub_18001DEC0((__int64 *)&v7);
  return v4;
}
