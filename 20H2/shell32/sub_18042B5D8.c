/*
 * XREFs of sub_18042B5D8 @ 0x18042B5D8
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 * Callees:
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042B5D8(__int64 a1)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( sub_18006AB78(a1) )
  {
    *(_BYTE *)(v2 + 1028) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 1016) + 88LL))(*(_QWORD *)(v2 + 1016), 0LL);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      sub_18006CA9C((int)retaddr, 850, (int)"shell\\shell32\\listviewhost.cpp", v4);
    *(_BYTE *)(a1 + 1028) = 0;
    return v5;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 840, (int)"shell\\shell32\\listviewhost.cpp", -2147418113);
    return 2147549183LL;
  }
}
