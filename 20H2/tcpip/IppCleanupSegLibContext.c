/*
 * XREFs of IppCleanupSegLibContext @ 0x1C016B630
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C02050A8 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0204FB8 )
  {
    ExFreePoolWithTag(qword_1C0204FB8, 0);
    qword_1C0204FB8 = 0LL;
  }
  if ( byte_1C0204FD0 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C0204FD0 = 0;
  }
}
