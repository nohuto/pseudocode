/*
 * XREFs of sub_1800C6C30 @ 0x1800C6C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C6C30(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800760F0(a1 - 256, 221, 0LL);
  v2 = *(_QWORD *)(a1 + 960);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 384LL))(v2);
  return 0LL;
}
