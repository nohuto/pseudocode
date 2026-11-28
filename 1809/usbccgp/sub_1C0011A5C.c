/*
 * XREFs of sub_1C0011A5C @ 0x1C0011A5C
 * Callers:
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000B2B8 @ 0x1C000B2B8 (sub_1C000B2B8.c)
 * Callees:
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0011A5C(__int64 a1, void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( KeGetCurrentIrql() )
    return (unsigned int)sub_1C000ABD0(a1, a2, 0LL);
  else
    ((void (__fastcall *)(__int64, _QWORD))a2)(a1, 0LL);
  return v2;
}
