/*
 * XREFs of sub_1800C6D38 @ 0x1800C6D38
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800C6D38(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx
  __int64 v4; // rcx

  v2 = (IUnknown **)(a1 + 264);
  v4 = *(_QWORD *)(a1 + 264);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  IUnknown_Set(v2, a2);
}
