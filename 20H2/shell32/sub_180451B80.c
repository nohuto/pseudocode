/*
 * XREFs of sub_180451B80 @ 0x180451B80
 * Callers:
 *     sub_1800C9F20 @ 0x1800C9F20 (sub_1800C9F20.c)
 *     sub_180451AD0 @ 0x180451AD0 (sub_180451AD0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180451B80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 80) + 128LL))(
         *(_QWORD *)(a1 + 80),
         0LL,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_18006CA9C((int)retaddr, 83, (int)"shell\\shell32\\fstree.cpp", v4);
  return v5;
}
