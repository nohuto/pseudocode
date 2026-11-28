/*
 * XREFs of USBPORT_FreeBugCheck @ 0x1C0036F58
 * Callers:
 *     DllUnload @ 0x1C003B740 (DllUnload.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeBugCheck(struct _KBUGCHECK_REASON_CALLBACK_RECORD *P)
{
  if ( P )
  {
    if ( KeDeregisterBugCheckReasonCallback(P) )
      ExFreePoolWithTag(P, 0);
  }
}
