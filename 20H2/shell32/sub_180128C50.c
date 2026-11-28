/*
 * XREFs of sub_180128C50 @ 0x180128C50
 * Callers:
 *     sub_18012802C @ 0x18012802C (sub_18012802C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CB7D8 @ 0x1800CB7D8 (sub_1800CB7D8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180128C50(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, _QWORD); // rbx
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 64LL);
  v5 = sub_1800CB7D8(*a1, 1);
  v6 = v4(a3, v5);
  v7 = v6;
  if ( v6 < 0 )
    sub_18006CA9C((int)retaddr, 3701, (int)"shell\\shell32\\listviewhost.cpp", v6);
  return v7;
}
