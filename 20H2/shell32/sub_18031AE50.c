/*
 * XREFs of sub_18031AE50 @ 0x18031AE50
 * Callers:
 *     sub_180132680 @ 0x180132680 (sub_180132680.c)
 *     sub_180132690 @ 0x180132690 (sub_180132690.c)
 *     sub_1801326A0 @ 0x1801326A0 (sub_1801326A0.c)
 *     sub_18031AA50 @ 0x18031AA50 (sub_18031AA50.c)
 * Callees:
 *     sub_18031A9CC @ 0x18031A9CC (sub_18031A9CC.c)
 */

__int64 __fastcall sub_18031AE50(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_18031A9CC((__int64 *)a1);
  return v1;
}
