/*
 * XREFs of sub_180452DB8 @ 0x180452DB8
 * Callers:
 *     sub_180304490 @ 0x180304490 (sub_180304490.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 *     sub_180453BAC @ 0x180453BAC (sub_180453BAC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452A00 @ 0x180452A00 (sub_180452A00.c)
 *     sub_180453114 @ 0x180453114 (sub_180453114.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 */

void __fastcall sub_180452DB8(__int64 a1, int a2)
{
  bool v3; // cl
  __int64 v4; // rcx
  unsigned int *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = a2;
    v3 = (unsigned __int8)sub_180453114(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL))
      || (unsigned __int8)sub_180453114(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 97LL) = v3;
    sub_180453A20(0LL, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL));
    sub_180453A20(0LL, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
    LOBYTE(v4) = 1;
    sub_180453A20(v4, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL));
    v5 = *(unsigned int **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    v6 = v5;
    sub_180453DE4(a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v5,
      v5 + 20);
    sub_180452A00(&v6);
  }
}
