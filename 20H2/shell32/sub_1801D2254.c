/*
 * XREFs of sub_1801D2254 @ 0x1801D2254
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801D0DD0 @ 0x1801D0DD0 (sub_1801D0DD0.c)
 *     sub_1801D1CC4 @ 0x1801D1CC4 (sub_1801D1CC4.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_1801D2554 @ 0x1801D2554 (sub_1801D2554.c)
 *     sub_1801D2E64 @ 0x1801D2E64 (sub_1801D2E64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801D2254(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 i; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v9);
  if ( v5 >= 0 )
  {
    v5 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
    for ( i = 0LL; !(unsigned int)sub_1801D2E64(v9, &i); sub_1801B1E74(&i) )
    {
      v6 = i;
      if ( (int)sub_1801D2554(i, String2) >= 0 && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        i = 0LL;
        *a3 = v6;
        v5 = 0;
        break;
      }
    }
    sub_1800E2310(&i);
  }
  sub_1800E2310(&v9);
  return (unsigned int)v5;
}
