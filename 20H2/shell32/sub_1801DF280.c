/*
 * XREFs of sub_1801DF280 @ 0x1801DF280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DF280(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 208);
  if ( v1 )
    SetEvent(v1);
  return 0LL;
}
