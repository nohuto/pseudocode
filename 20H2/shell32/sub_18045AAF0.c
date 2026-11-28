/*
 * XREFs of sub_18045AAF0 @ 0x18045AAF0
 * Callers:
 *     sub_1802CBCF0 @ 0x1802CBCF0 (sub_1802CBCF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9A5C @ 0x1801D9A5C (sub_1801D9A5C.c)
 *     sub_18045AA94 @ 0x18045AA94 (sub_18045AA94.c)
 */

__int64 __fastcall sub_18045AAF0(int a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  LPVOID v8[11]; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+78h] [rbp-30h]

  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a3 + 88LL))(a3, v8);
  if ( v6 < 0 )
  {
    return v6 == -2147467263;
  }
  else
  {
    if ( a1 || (v9 & 2) == 0 )
    {
      if ( (unsigned int)sub_18045AA94(a2, v8) )
        v5 = 1;
    }
    sub_1801D9A5C(v8);
  }
  return v5;
}
