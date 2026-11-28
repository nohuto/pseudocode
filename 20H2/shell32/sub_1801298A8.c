/*
 * XREFs of sub_1801298A8 @ 0x1801298A8
 * Callers:
 *     sub_1801287E0 @ 0x1801287E0 (sub_1801287E0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801298A8(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 144LL))(
         a3,
         *(_QWORD *)(*(_QWORD *)a1 + 1104LL),
         *(_QWORD *)a1 + 4 * (a2 + 233));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 3716, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
