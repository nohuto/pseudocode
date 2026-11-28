/*
 * XREFs of PerfpEnumerateInstances @ 0x1800ED280
 * Callers:
 *     PerfpNotificationCallback @ 0x1800ED970 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180085210 (PerfpDereferenceInstance.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     StringCbLengthW @ 0x1800B6D80 (StringCbLengthW.c)
 *     StmAlignSize @ 0x1800EC080 (StmAlignSize.c)
 *     StmAllocateFlat @ 0x1800EC0B0 (StmAllocateFlat.c)
 *     StmInitialize @ 0x1800EC210 (StmInitialize.c)
 *     StmReserve @ 0x1800EC300 (StmReserve.c)
 *     StmWrite @ 0x1800EC390 (StmWrite.c)
 *     StmpFreeChunks @ 0x1800EC494 (StmpFreeChunks.c)
 *     PerfpNextInstance @ 0x1800EC664 (PerfpNextInstance.c)
 *     McTemplateU0jqzq @ 0x1800EC7C8 (McTemplateU0jqzq.c)
 *     McTemplateU0q @ 0x1800EC900 (McTemplateU0q.c)
 *     PerfpGetStringSize @ 0x1800ED91C (PerfpGetStringSize.c)
 *     PerfpReadNotificationData @ 0x1800EDD04 (PerfpReadNotificationData.c)
 *     PerfpReplyNotification @ 0x1800EDE14 (PerfpReplyNotification.c)
 */

ULONG __fastcall PerfpEnumerateInstances(PRTL_SRWLOCK SRWLock)
{
  PVOID Ptr; // rdi
  ULONG result; // eax
  unsigned int v4; // r14d
  const wchar_t *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  NTSTATUS v11; // esi
  int v12; // r15d
  __int64 *i; // rdx
  ULONG StringSize; // esi
  NTSTATUS v15; // eax
  wchar_t *v16; // rcx
  unsigned int v17; // r8d
  volatile signed __int32 *Instance; // rax
  volatile signed __int32 *v19; // r14
  __int64 v20; // rsi
  __int64 v21; // r9
  int v22; // ebx
  size_t cbMax; // [rsp+38h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v25[7]; // [rsp+48h] [rbp-9h] BYREF
  char v26[8]; // [rsp+80h] [rbp+2Fh] BYREF
  int v27; // [rsp+88h] [rbp+37h]

  Ptr = SRWLock[22].Ptr;
  if ( !*((_QWORD *)Ptr + 7) )
    goto LABEL_11;
  result = PerfpReadNotificationData(SRWLock, 30LL, &psz, &cbMax);
  if ( result )
    return result;
  v4 = cbMax;
  v5 = psz;
  if ( StringCbLengthW(psz, (unsigned int)cbMax, 0LL) < 0 )
  {
    (*((void (__fastcall **)(const wchar_t *, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
    return 13;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    McTemplateU0jqzq(v7, v6, (__int64)Ptr + 16, 3, v5, v4);
  v8 = (*((__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))Ptr + 7))(3LL, v5, v4);
  v10 = v8;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    McTemplateU0q(v9, &PostCallback, v8);
  (*((void (__fastcall **)(const wchar_t *, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
  if ( v10 )
    return v10;
LABEL_11:
  if ( (BYTE4(SRWLock[28].Ptr) & 2) != 0 )
  {
    StmInitialize(
      v25,
      0x1000u,
      *((PVOID (__fastcall **)(SIZE_T))Ptr + 4),
      *((BOOL (__stdcall **)(LPWCH))Ptr + 5),
      *((_QWORD *)Ptr + 6));
    v11 = StmWrite((__int64)v25, v26, 0x10u);
    if ( v11 >= 0 )
    {
      v12 = 0;
      for ( i = 0LL; ; i = (__int64 *)v19 )
      {
        Instance = PerfpNextInstance(SRWLock, i);
        v19 = Instance;
        if ( !Instance )
          break;
        StringSize = PerfpGetStringSize(&cbMax, *((_QWORD *)Instance + 5));
        if ( StringSize )
          goto LABEL_25;
        v15 = StmReserve(&psz, (__int64)v25, 8u);
        if ( v15 < 0
          || (v16 = (wchar_t *)psz,
              v17 = cbMax,
              *((_DWORD *)psz + 1) = *((_DWORD *)v19 + 19),
              *(_DWORD *)v16 = ((v17 + 7) & 0xFFFFFFF8) + 8,
              v15 = StmWrite((__int64)v25, *((char **)v19 + 5), v17),
              v15 < 0)
          || (v15 = StmAlignSize((__int64)v25), v15 < 0) )
        {
          StringSize = RtlNtStatusToDosError(v15);
          if ( StringSize )
          {
LABEL_25:
            PerfpDereferenceInstance((__int64 *)v19);
            StmpFreeChunks((__int64)v25);
            return StringSize;
          }
          break;
        }
        ++v12;
      }
      v20 = StmAllocateFlat(&cbMax, (__int64)v25);
      StmpFreeChunks((__int64)v25);
      if ( v20 )
      {
        v21 = (unsigned int)cbMax;
        *(_DWORD *)(v20 + 8) = v12;
        v22 = PerfpReplyNotification(SRWLock, 0LL, v20, v21);
        (*((void (__fastcall **)(__int64, _QWORD))Ptr + 5))(v20, *((_QWORD *)Ptr + 6));
        return v22;
      }
      else
      {
        return 14;
      }
    }
    else
    {
      StmpFreeChunks((__int64)v25);
      return RtlNtStatusToDosError(v11);
    }
  }
  else
  {
    RtlAcquireSRWLockShared(SRWLock);
    v27 = -(&SRWLock[1] != SRWLock[1].Ptr);
    RtlReleaseSRWLockShared(SRWLock);
    return PerfpReplyNotification(SRWLock, 0LL, v26, 16LL);
  }
}
