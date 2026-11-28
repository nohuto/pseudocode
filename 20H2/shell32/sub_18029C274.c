/*
 * XREFs of sub_18029C274 @ 0x18029C274
 * Callers:
 *     sub_1802A0148 @ 0x1802A0148 (sub_1802A0148.c)
 *     sub_1803DE900 @ 0x1803DE900 (sub_1803DE900.c)
 *     sub_1803E2D74 @ 0x1803E2D74 (sub_1803E2D74.c)
 *     sub_1803E375C @ 0x1803E375C (sub_1803E375C.c)
 *     sub_1803E4524 @ 0x1803E4524 (sub_1803E4524.c)
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 *     sub_18055CC98 @ 0x18055CC98 (sub_18055CC98.c)
 *     sub_18055D230 @ 0x18055D230 (sub_18055D230.c)
 *     sub_18055D414 @ 0x18055D414 (sub_18055D414.c)
 *     sub_18055DFC0 @ 0x18055DFC0 (sub_18055DFC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18029C274(__int64 a1, __int64 *a2)
{
  sub_18001D3AC(a2);
  return RoGetActivationFactory(a1, &unk_1806039F8, a2);
}
