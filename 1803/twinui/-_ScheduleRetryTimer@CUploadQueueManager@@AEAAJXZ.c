/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x18015639C
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801562D0 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x180154A2C (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(RTL_SRWLOCK *CallbackContext)
{
  char *v2; // rax
  signed int Error; // ebx
  char v4; // r15
  NTSTATUS v5; // eax
  signed int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rdx
  char *v10; // rax
  void *v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm2
  __int128 v14; // xmm1
  CRetryTimerRegistration *Ptr; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int128 *v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int128 *v22; // [rsp+70h] [rbp-98h]
  char v23; // [rsp+78h] [rbp-90h]
  __m256i v24; // [rsp+88h] [rbp-80h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-60h]
  __int128 v26; // [rsp+B8h] [rbp-50h]
  __int128 v27; // [rsp+C8h] [rbp-40h]
  __int128 v28; // [rsp+D8h] [rbp-30h]
  __int128 v29; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v30; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v31; // [rsp+108h] [rbp+0h] BYREF
  __m256i v32; // [rsp+118h] [rbp+10h] BYREF
  __int128 v33; // [rsp+138h] [rbp+30h]
  __int128 v34; // [rsp+148h] [rbp+40h]
  __int128 v35; // [rsp+158h] [rbp+50h]
  __int128 v36; // [rsp+168h] [rbp+60h]
  WNF_STATE_NAME StateName; // [rsp+178h] [rbp+70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+180h] [rbp+78h] BYREF
  __int128 v39; // [rsp+198h] [rbp+90h] BYREF
  __int128 v40; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v41; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v42; // [rsp+1C8h] [rbp+C0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (char *)CallbackContext[28].Ptr + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += LODWORD(CallbackContext[28].Ptr);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0(&v24, 0, 0x60uLL);
    v24.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v24.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v25) = 0;
    *(_SYSTEMTIME *)((char *)v24.m256i_i64 + 4) = SystemTime;
    v4 = 1;
    v33 = v25;
    v24.m256i_i32[7] = 1440;
    v32 = v24;
    v34 = v26;
    v35 = v27;
    v36 = v28;
    Error = TbCreateEvent(0LL, &v32, &v41);
    if ( Error >= 0 )
    {
      Error = SebRegisterWellKnownEvent(4LL, &v40, 0LL);
      if ( Error < 0 )
      {
LABEL_25:
        v31 = v41;
        TbDeleteEvent(0LL, &v31);
        return (unsigned int)Error;
      }
      LOBYTE(v21) = 1;
      v20 = &v40;
      Error = SebCreateDisplayOnEvent(&v39, 0LL);
      if ( Error < 0 )
      {
LABEL_24:
        v30 = v40;
        SebDeleteEvent(&v30, 0LL);
        goto LABEL_25;
      }
      v22 = &v39;
      v23 = 1;
      v5 = BiPtAssociateActivationProxy(&v42, &StateName, &v41, &v20, 2, 0, 0LL);
      v6 = RtlNtStatusToDosError(v5);
      Error = v6;
      if ( v6 > 0 )
        Error = (unsigned __int16)v6 | 0x80070000;
      if ( Error < 0 )
      {
LABEL_23:
        v29 = v39;
        SebDeleteEvent(&v29, 0LL);
        goto LABEL_24;
      }
      v7 = RtlSubscribeWnfStateChangeNotification(
             &SubscriptionHandle,
             StateName,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             CallbackContext,
             0LL,
             0,
             1u);
      v8 = RtlNtStatusToDosError(v7);
      Error = v8;
      if ( v8 > 0 )
        Error = (unsigned __int16)v8 | 0x80070000;
      if ( Error < 0 )
        goto LABEL_22;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v19, CallbackContext + 24);
      if ( !LOBYTE(CallbackContext[25].Ptr) )
      {
        v10 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10;
        if ( v10 )
        {
          v12 = v41;
          v13 = v40;
          v14 = v39;
          *(_QWORD *)v10 = SubscriptionHandle;
          *(_OWORD *)(v10 + 8) = v12;
          *(_OWORD *)(v10 + 24) = v14;
          *(_OWORD *)(v10 + 40) = v13;
          *(_OWORD *)(v10 + 56) = v42;
        }
        else
        {
          v11 = 0LL;
        }
        Ptr = (CRetryTimerRegistration *)CallbackContext[26].Ptr;
        CallbackContext[26].Ptr = 0LL;
        if ( Ptr )
          CRetryTimerRegistration::`scalar deleting destructor'(Ptr);
        CallbackContext[26].Ptr = v11;
        Error = v11 == 0LL ? 0x8007000E : 0;
        if ( v11 )
        {
          v4 = 0;
          LOBYTE(CallbackContext[25].Ptr) = 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_RetryTimerScheduled);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      if ( v4 )
      {
LABEL_22:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem(&v42, v9);
        goto LABEL_23;
      }
    }
  }
  return (unsigned int)Error;
}
