/*
 * XREFs of sub_18000ED6C @ 0x18000ED6C
 * Callers:
 *     sub_18000E80C @ 0x18000E80C (sub_18000E80C.c)
 * Callees:
 *     sub_18000EDF8 @ 0x18000EDF8 (sub_18000EDF8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000ED6C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  sub_18001D3AC(&v11);
  v7 = sub_18000EDF8(&v11, a1, &v9, &v10);
  if ( v7 >= 0 )
    v7 = (**v11)(v11, &unk_1805F8A88, v5);
  sub_18001D3AC(&v11);
  return (unsigned int)v7;
}
