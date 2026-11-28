/*
 * XREFs of sub_1801EE7C0 @ 0x1801EE7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C74C0 @ 0x1800C74C0 (sub_1800C74C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9460 @ 0x1801F9460 (sub_1801F9460.c)
 */

__int64 __fastcall sub_1801EE7C0(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  v2 = a1 - 328;
  v3 = a1;
  sub_1800C74C0(a1 - 328);
  IUnknown_Set((IUnknown **)(v3 + 696), a2);
  LODWORD(v3) = ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *(_QWORD *)(v3 - 184));
  sub_1801F9460(v2, a2);
  return (unsigned int)v3;
}
