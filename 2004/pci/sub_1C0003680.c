/*
 * XREFs of sub_1C0003680 @ 0x1C0003680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00036CC @ 0x1C00036CC (sub_1C00036CC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0003680(__int64 a1)
{
  unsigned int v2; // ebx

  sub_1C0003840(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1432))(a1, a1 + 488);
  sub_1C00036CC(a1);
  return v2;
}
