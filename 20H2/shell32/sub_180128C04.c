/*
 * XREFs of sub_180128C04 @ 0x180128C04
 * Callers:
 *     sub_180127E30 @ 0x180127E30 (sub_180127E30.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180128C04(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    sub_18006CA9C((int)retaddr, 3668, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
