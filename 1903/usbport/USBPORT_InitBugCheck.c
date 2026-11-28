/*
 * XREFs of USBPORT_InitBugCheck @ 0x1C00218E8
 * Callers:
 *     USBPORT_Initialize @ 0x1C00216BC (USBPORT_Initialize.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 */

struct _KBUGCHECK_REASON_CALLBACK_RECORD *__fastcall USBPORT_InitBugCheck(
        PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine)
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v2; // rbx
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v4; // rdi

  v2 = 0LL;
  PoolWithTag = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x30uLL, 0x70627375u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, sizeof(struct _KBUGCHECK_REASON_CALLBACK_RECORD));
    v2 = v4;
    if ( !KeRegisterBugCheckReasonCallback(v4, CallbackRoutine, KbCallbackSecondaryDumpData, (PUCHAR)"USBPORT") )
    {
      ExFreePoolWithTag(v4, 0);
      return 0LL;
    }
  }
  return v2;
}
