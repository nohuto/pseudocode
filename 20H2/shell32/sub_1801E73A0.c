/*
 * XREFs of sub_1801E73A0 @ 0x1801E73A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E38A4 @ 0x1801E38A4 (sub_1801E38A4.c)
 *     sub_1801EAEAC @ 0x1801EAEAC (sub_1801EAEAC.c)
 *     sub_1801EB154 @ 0x1801EB154 (sub_1801EB154.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E73A0(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rbx
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  sub_1801EB154(&v13, a3, L"DefView (CDefView)", a2);
  v8 = 1480LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v9 >= 0 )
  {
    sub_1801EAEAC(*(_QWORD *)(a1 + 944), a2, a3, &v12);
    v10 = v12 + 1480;
    sub_1801EAEAC(*(_QWORD *)(a1 + 960), a2, a3, &v12);
    v8 = v12 + v10;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 40LL))(a3);
  }
  if ( v9 < 0 )
    v8 = 0LL;
  *a4 = v8;
  sub_1801E38A4(&v13);
  return (unsigned int)v9;
}
