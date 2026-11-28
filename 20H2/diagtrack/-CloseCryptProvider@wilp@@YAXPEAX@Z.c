/*
 * XREFs of ?CloseCryptProvider@wilp@@YAXPEAX@Z @ 0x18016E720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseCryptProvider(wilp *this, void *a2)
{
  BCryptCloseAlgorithmProvider(this, 0);
}
