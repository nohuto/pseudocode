/*
 * XREFs of BasepIoCompletionSimple @ 0x180078370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BasepIoCompletionSimple(void (__fastcall *a1)(_QWORD, __int64, PIO_STATUS_BLOCK), PIO_STATUS_BLOCK a2)
{
  ULONG v4; // eax
  __int64 Information_low; // rdx

  if ( (a2->Status & 0xC0000000) == 0xC0000000 )
  {
    v4 = RtlNtStatusToDosError(a2->Status);
    Information_low = 0LL;
  }
  else
  {
    v4 = 0;
    Information_low = LODWORD(a2->Information);
  }
  a1(v4, Information_low, a2);
}
