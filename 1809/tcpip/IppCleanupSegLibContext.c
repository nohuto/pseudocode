/*
 * XREFs of IppCleanupSegLibContext @ 0x1C0188AE8
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C0202F28 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C0202F58 )
  {
    ExFreePoolWithTag(qword_1C0202F58, 0);
    qword_1C0202F58 = 0LL;
  }
  if ( byte_1C0202F70 )
  {
    ExDeleteNPagedLookasideList(&stru_1C0202F80);
    byte_1C0202F70 = 0;
  }
}
