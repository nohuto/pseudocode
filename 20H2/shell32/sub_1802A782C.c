/*
 * XREFs of sub_1802A782C @ 0x1802A782C
 * Callers:
 *     sub_1802A72F0 @ 0x1802A72F0 (sub_1802A72F0.c)
 *     sub_1802A75D0 @ 0x1802A75D0 (sub_1802A75D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7118 @ 0x1802A7118 (sub_1802A7118.c)
 */

__int64 __fastcall sub_1802A782C(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = sub_1802A7118(a1 + 88, &v5);
  if ( v2 < 0
    || (v3 = v5,
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 128LL))(*(_QWORD *)(a1 + 168), v5),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), 0LL);
  }
  return (unsigned int)v2;
}
