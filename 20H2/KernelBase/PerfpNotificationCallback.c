/*
 * XREFs of PerfpNotificationCallback @ 0x18011A680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0jq_EtwEventWriteTransfer @ 0x180119314 (McTemplateU0jq_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18011953C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     PerfpAddOrRemoveCounter @ 0x180119800 (PerfpAddOrRemoveCounter.c)
 *     PerfpEndQuery @ 0x180119D74 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x180119ECC (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x18011A79C (PerfpNotifyAndCollect.c)
 *     PerfpReplyNotification @ 0x18011AB8C (PerfpReplyNotification.c)
 */

void __fastcall PerfpNotificationCallback(__int64 a1, _RTL_SRWLOCK *a2, PVOID a3, PIO_STATUS_BLOCK a4)
{
  int Information; // ebx
  int v6; // edx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  NTSTATUS Status; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+3Ch] [rbp+14h]

  Information = a4->Information;
  Status = a4->Status;
  v11 = (int)a3;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jq_EtwEventWriteTransfer(a1, (__int64)a2, (__int64)a2[22].Ptr + 16, (unsigned __int16)Information);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  switch ( (unsigned __int16)Information )
  {
    case 1u:
    case 2u:
      v8 = PerfpAddOrRemoveCounter(a2);
      break;
    case 3u:
      v8 = PerfpEnumerateInstances(a2, v6);
      break;
    case 4u:
      v8 = PerfpNotifyAndCollect(a2, &Status, HIWORD(Information));
      break;
    case 0xFFFFu:
      v8 = PerfpEndQuery((__int64)a2, &Status);
      break;
    default:
      v7 = 4317;
      goto LABEL_14;
  }
  v7 = v8;
LABEL_14:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v9, &PostNotification, v7);
  if ( v7 )
    PerfpReplyNotification(a2, v7, 0LL, 0LL);
}
