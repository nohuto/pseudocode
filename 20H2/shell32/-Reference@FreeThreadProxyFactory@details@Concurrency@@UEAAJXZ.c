/*
 * XREFs of ?Reference@FreeThreadProxyFactory@details@Concurrency@@UEAAJXZ @ 0x1800DB440
 * Callers:
 *     sub_180130460 @ 0x180130460 (sub_180130460.c)
 *     sub_180130470 @ 0x180130470 (sub_180130470.c)
 *     sub_180130480 @ 0x180130480 (sub_180130480.c)
 *     sub_180132360 @ 0x180132360 (sub_180132360.c)
 *     sub_180132370 @ 0x180132370 (sub_180132370.c)
 *     sub_180132380 @ 0x180132380 (sub_180132380.c)
 *     sub_180132390 @ 0x180132390 (sub_180132390.c)
 *     sub_1801323A0 @ 0x1801323A0 (sub_1801323A0.c)
 *     sub_1801323B0 @ 0x1801323B0 (sub_1801323B0.c)
 *     sub_180133540 @ 0x180133540 (sub_180133540.c)
 *     sub_180133550 @ 0x180133550 (sub_180133550.c)
 *     sub_180133560 @ 0x180133560 (sub_180133560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::FreeThreadProxyFactory::Reference(
        Concurrency::details::FreeThreadProxyFactory *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
