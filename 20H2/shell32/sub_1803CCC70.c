/*
 * XREFs of sub_1803CCC70 @ 0x1803CCC70
 * Callers:
 *     sub_180135120 @ 0x180135120 (sub_180135120.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 *     sub_180135140 @ 0x180135140 (sub_180135140.c)
 *     sub_180135150 @ 0x180135150 (sub_180135150.c)
 *     sub_180135160 @ 0x180135160 (sub_180135160.c)
 *     sub_180135170 @ 0x180135170 (sub_180135170.c)
 *     sub_1803CE6E0 @ 0x1803CE6E0 (sub_1803CE6E0.c)
 *     sub_1803CE980 @ 0x1803CE980 (sub_1803CE980.c)
 * Callees:
 *     sub_1803CC420 @ 0x1803CC420 (sub_1803CC420.c)
 */

__int64 __fastcall sub_1803CCC70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 18);
  if ( !v1 && a1 )
    sub_1803CC420((Concurrency::details::UMSFreeThreadProxy *)a1, 1);
  return v1;
}
