/*
 * XREFs of IpDetachIpsClient @ 0x1C018B1E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0161EB0 (WPP_SF_S.c)
 */

__int64 __fastcall IpDetachIpsClient(PVOID Context)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
      (const wchar_t *)Context + 14);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 14), IppDetachIpsClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  return 259LL;
}
