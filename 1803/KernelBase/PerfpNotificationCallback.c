/*
 * XREFs of PerfpNotificationCallback @ 0x1800DDA10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0jq @ 0x1800DC894 (McTemplateU0jq.c)
 *     McTemplateU0q @ 0x1800DCA84 (McTemplateU0q.c)
 *     PerfpAddOrRemoveCounter @ 0x1800DCD14 (PerfpAddOrRemoveCounter.c)
 *     PerfpEndQuery @ 0x1800DD23C (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x1800DD374 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800DDB08 (PerfpNotifyAndCollect.c)
 *     PerfpReplyNotification @ 0x1800DDE74 (PerfpReplyNotification.c)
 */

void __fastcall PerfpNotificationCallback(__int64 a1, _RTL_SRWLOCK *a2, PVOID a3, PIO_STATUS_BLOCK a4)
{
  int Information; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  NTSTATUS Status; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+3Ch] [rbp+14h]

  Information = a4->Information;
  Status = a4->Status;
  v10 = (int)a3;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jq(a1, (__int64)a2, (__int64)a2[22].Ptr + 16, (unsigned __int16)Information);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  switch ( (unsigned __int16)Information )
  {
    case 1u:
    case 2u:
      v7 = PerfpAddOrRemoveCounter(a2);
      break;
    case 3u:
      v7 = PerfpEnumerateInstances(a2);
      break;
    case 4u:
      v7 = PerfpNotifyAndCollect(a2, &Status, HIWORD(Information));
      break;
    case 0xFFFFu:
      v7 = PerfpEndQuery((__int64)a2, &Status);
      break;
    default:
      v6 = 4317;
      goto LABEL_14;
  }
  v6 = v7;
LABEL_14:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0q(v8, &PostNotification, v6);
  if ( v6 )
    PerfpReplyNotification(a2, v6, 0LL, 0LL);
}
