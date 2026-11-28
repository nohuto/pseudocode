/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801C856C
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C849C (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801C6AFC (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(RTL_SRWLOCK *CallbackContext)
{
  char *v2; // rax
  int Error; // ebx
  char v4; // si
  NTSTATUS v5; // eax
  signed int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // r8
  void *v12; // rbx
  __int128 v13; // xmm0
  __int128 v14; // xmm2
  __int128 v15; // xmm1
  CRetryTimerRegistration *Ptr; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-B0h] BYREF
  __int128 *v21; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  __int128 *v23; // [rsp+70h] [rbp-98h]
  char v24; // [rsp+78h] [rbp-90h]
  __int128 v25; // [rsp+88h] [rbp-80h] BYREF
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  __m256i v28; // [rsp+B8h] [rbp-50h]
  _OWORD v29[12]; // [rsp+D8h] [rbp-30h] BYREF
  __m256i v30; // [rsp+198h] [rbp+90h] BYREF
  __int128 v31; // [rsp+1B8h] [rbp+B0h]
  __int128 v32; // [rsp+1C8h] [rbp+C0h]
  __int128 v33; // [rsp+1D8h] [rbp+D0h]
  __int128 v34; // [rsp+1E8h] [rbp+E0h]
  __int128 v35; // [rsp+1F8h] [rbp+F0h]
  __int128 v36; // [rsp+208h] [rbp+100h]
  __int128 v37; // [rsp+218h] [rbp+110h]
  __int128 v38; // [rsp+228h] [rbp+120h]
  __int128 v39; // [rsp+238h] [rbp+130h]
  __int128 v40; // [rsp+248h] [rbp+140h]
  __int128 v41; // [rsp+258h] [rbp+150h]
  __int128 v42; // [rsp+268h] [rbp+160h]
  WNF_STATE_NAME StateName; // [rsp+278h] [rbp+170h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+280h] [rbp+178h] BYREF
  __int128 v45; // [rsp+298h] [rbp+190h] BYREF
  __int128 v46; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v47; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v48; // [rsp+2C8h] [rbp+1C0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (char *)CallbackContext[28].Ptr + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += LODWORD(CallbackContext[28].Ptr);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0((char *)v29 + 4, 0, 0xBCuLL);
    v28.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v28.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v29[0]) = 0;
    v28.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v28.m256i_i64 + 4) = SystemTime;
    v30 = v28;
    v31 = v29[0];
    v32 = v29[1];
    v33 = v29[2];
    v34 = v29[3];
    v35 = v29[4];
    v36 = v29[5];
    v37 = v29[6];
    v38 = v29[7];
    v39 = v29[8];
    v40 = v29[9];
    v41 = v29[10];
    v42 = v29[11];
    Error = TbCreateEvent(0LL, &v30, &v47);
    if ( Error >= 0 )
    {
      Error = SebRegisterWellKnownEvent(4LL, &v46, 0LL);
      if ( Error < 0 )
      {
LABEL_26:
        v27 = v47;
        TbDeleteEvent(0LL, &v27);
        return (unsigned int)Error;
      }
      LOBYTE(v22) = 1;
      v21 = &v46;
      Error = SebCreateDisplayOnEvent(&v45, 0LL);
      if ( Error < 0 )
      {
LABEL_25:
        v26 = v46;
        SebDeleteEvent(&v26, 0LL);
        goto LABEL_26;
      }
      v23 = &v45;
      v24 = 1;
      v5 = BiPtAssociateActivationProxy(&v48, &StateName, &v47, &v21, 2, 0, 0LL);
      v6 = RtlNtStatusToDosError(v5);
      Error = v6;
      if ( v6 > 0 )
        Error = (unsigned __int16)v6 | 0x80070000;
      if ( Error < 0 )
      {
LABEL_24:
        v25 = v45;
        SebDeleteEvent(&v25, 0LL);
        goto LABEL_25;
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
        goto LABEL_23;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v20, CallbackContext + 24);
      if ( !LOBYTE(CallbackContext[25].Ptr) )
      {
        v10 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v10;
        if ( v10 )
        {
          v13 = v47;
          v14 = v46;
          v15 = v45;
          *(_QWORD *)v10 = SubscriptionHandle;
          *(_OWORD *)(v10 + 8) = v13;
          *(_OWORD *)(v10 + 24) = v15;
          *(_OWORD *)(v10 + 40) = v14;
          *(_OWORD *)(v10 + 56) = v48;
        }
        else
        {
          v12 = 0LL;
        }
        Ptr = (CRetryTimerRegistration *)CallbackContext[26].Ptr;
        CallbackContext[26].Ptr = 0LL;
        if ( Ptr )
          CRetryTimerRegistration::`scalar deleting destructor'(Ptr);
        CallbackContext[26].Ptr = v12;
        if ( v12 )
        {
          Error = 0;
          LOBYTE(CallbackContext[25].Ptr) = 1;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McTemplateU0(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&ConnectedSearch_RetryTimerScheduled,
              v11);
        }
        else
        {
          Error = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      if ( v4 )
      {
LABEL_23:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem(&v48, v9);
        goto LABEL_24;
      }
    }
  }
  return (unsigned int)Error;
}
