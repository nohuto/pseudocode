/*
 * XREFs of IppCleanupSegLibContext @ 0x1C016A860
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0203028 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0202F38 )
  {
    ExFreePoolWithTag(qword_1C0202F38, 0);
    qword_1C0202F38 = 0LL;
  }
  if ( byte_1C0202F50 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C0202F50 = 0;
  }
}
