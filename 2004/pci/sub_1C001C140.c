/*
 * XREFs of sub_1C001C140 @ 0x1C001C140
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

void sub_1C001C140()
{
  if ( P )
  {
    KeDeregisterBugCheckReasonCallback(P);
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
}
