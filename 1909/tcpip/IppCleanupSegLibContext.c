/*
 * XREFs of IppCleanupSegLibContext @ 0x1C0189CA8
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0206E28 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0206E58 )
  {
    ExFreePoolWithTag(qword_1C0206E58, 0);
    qword_1C0206E58 = 0LL;
  }
  if ( byte_1C0206E70 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C0206E70 = 0;
  }
}
