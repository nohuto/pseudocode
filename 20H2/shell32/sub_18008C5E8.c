/*
 * XREFs of sub_18008C5E8 @ 0x18008C5E8
 * Callers:
 *     sub_1800224E0 @ 0x1800224E0 (sub_1800224E0.c)
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_18008C5B4 @ 0x18008C5B4 (sub_18008C5B4.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_18022EB20 @ 0x18022EB20 (sub_18022EB20.c)
 *     sub_180230C10 @ 0x180230C10 (sub_180230C10.c)
 *     sub_180340A8C @ 0x180340A8C (sub_180340A8C.c)
 *     sub_1803441F8 @ 0x1803441F8 (sub_1803441F8.c)
 *     sub_18044B70C @ 0x18044B70C (sub_18044B70C.c)
 *     sub_180451C90 @ 0x180451C90 (sub_180451C90.c)
 *     sub_180452484 @ 0x180452484 (sub_180452484.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 *     sub_180508EC8 @ 0x180508EC8 (sub_180508EC8.c)
 *     sub_180508F38 @ 0x180508F38 (sub_180508F38.c)
 *     sub_18050970C @ 0x18050970C (sub_18050970C.c)
 *     sub_1805098CC @ 0x1805098CC (sub_1805098CC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18008C5E8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
