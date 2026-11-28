/*
 * XREFs of IppCleanupSegLibContext @ 0x1C018A2B8
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0206F08 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0206E18 )
  {
    ExFreePoolWithTag(qword_1C0206E18, 0);
    qword_1C0206E18 = 0LL;
  }
  if ( byte_1C0206E30 )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    byte_1C0206E30 = 0;
  }
}
