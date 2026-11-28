/*
 * XREFs of NtfsWaitForRepair @ 0x1C004F114
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // r8
  __int16 *v7; // rax
  __int16 v8; // r15
  __int64 v9; // r8
  struct _KEVENT *v10; // rdi
  volatile signed __int32 *p_Lock; // r15
  struct _KEVENT *v12; // r12
  KSPIN_LOCK *p_Blink; // r13
  KIRQL v14; // al
  int Blink_high; // ecx
  _BYTE v17[8]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v19[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  int v21; // [rsp+B0h] [rbp+18h]
  struct _KEVENT *v22; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v4 + 16) >= 2u )
  {
    v7 = (__int16 *)*((_QWORD *)a2 + 3);
    if ( v7 )
    {
      v8 = *v7;
      if ( (unsigned int)NtfsDecodeFileObject(
                           a1,
                           *(_QWORD *)(v4 + 48),
                           (__int64)&v22,
                           v19,
                           (__int64)v18,
                           (__int64)v17,
                           0) == 1 )
      {
        v5 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018486LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3018488LL;
          goto LABEL_37;
        }
      }
      else
      {
        LOBYTE(v9) = 1;
        v10 = v22;
        NtfsAcquireSharedVcb(a1, v22, v9);
        if ( (v10->Header.SignalState & 1) != 0 )
        {
          if ( v8 )
          {
            p_Lock = &v10[232].Header.Lock;
            v12 = (struct _KEVENT *)((char *)v10 + 5576);
          }
          else
          {
            p_Lock = (volatile signed __int32 *)&v10[233].Header.WaitListHead;
            v12 = (struct _KEVENT *)((char *)v10 + 5608);
          }
          v21 = 0;
          p_Blink = (KSPIN_LOCK *)&v10[229].Header.WaitListHead.Blink;
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v10[229].Header.WaitListHead.Blink);
          NewIrql = v14;
          Blink_high = HIDWORD(v10[230].Header.WaitListHead.Blink);
          if ( (Blink_high & 1) != 0 || LODWORD(v10[230].Header.WaitListHead.Blink) )
          {
            _InterlockedIncrement(p_Lock);
            KeClearEvent(v12);
            KeReleaseSpinLock((PKSPIN_LOCK)&v10[229].Header.WaitListHead.Blink, NewIrql);
            KeSetEvent(v22 + 231, 0, 0);
            KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
            _InterlockedDecrement(p_Lock);
            v10 = v22;
          }
          else
          {
            if ( (Blink_high & 2) == 0 || (dword_1C008F250 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018587LL);
              v21 = -1073739776;
              v10 = v22;
              v14 = NewIrql;
            }
            KeReleaseSpinLock(p_Blink, v14);
          }
          ExReleaseResourceLite((PERESOURCE)&v10[90]);
          if ( NtfsStatusDebugFlags && v21 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 3018599LL);
          v5 = v21;
          NtfsExtendedCompleteRequestInternal(a1, a2, v21, 1u, v21 >= 0);
        }
        else
        {
          ExReleaseResourceLite((PERESOURCE)&v10[90]);
          v5 = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3018504LL);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v6 = 3018505LL;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v5 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018473LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018474LL;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018463LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018464LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
  return v5;
}
