/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801AA258
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801AA188 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801A87BC (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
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
  __int64 v11; // r8
  void *v12; // rdi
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
  __m256i v28; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-30h]
  __int128 v30; // [rsp+E8h] [rbp-20h]
  __int128 v31; // [rsp+F8h] [rbp-10h]
  __int128 v32; // [rsp+108h] [rbp+0h]
  __int128 v33; // [rsp+118h] [rbp+10h]
  __int128 v34; // [rsp+128h] [rbp+20h]
  __int128 v35; // [rsp+138h] [rbp+30h]
  __int128 v36; // [rsp+148h] [rbp+40h]
  __int128 v37; // [rsp+158h] [rbp+50h]
  __int128 v38; // [rsp+168h] [rbp+60h]
  __int128 v39; // [rsp+178h] [rbp+70h]
  __int128 v40; // [rsp+188h] [rbp+80h]
  __m256i v41; // [rsp+198h] [rbp+90h] BYREF
  __int128 v42; // [rsp+1B8h] [rbp+B0h]
  __int128 v43; // [rsp+1C8h] [rbp+C0h]
  __int128 v44; // [rsp+1D8h] [rbp+D0h]
  __int128 v45; // [rsp+1E8h] [rbp+E0h]
  __int128 v46; // [rsp+1F8h] [rbp+F0h]
  __int128 v47; // [rsp+208h] [rbp+100h]
  __int128 v48; // [rsp+218h] [rbp+110h]
  __int128 v49; // [rsp+228h] [rbp+120h]
  __int128 v50; // [rsp+238h] [rbp+130h]
  __int128 v51; // [rsp+248h] [rbp+140h]
  __int128 v52; // [rsp+258h] [rbp+150h]
  __int128 v53; // [rsp+268h] [rbp+160h]
  WNF_STATE_NAME StateName; // [rsp+278h] [rbp+170h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+280h] [rbp+178h] BYREF
  __int128 v56; // [rsp+298h] [rbp+190h] BYREF
  __int128 v57; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v58; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v59; // [rsp+2C8h] [rbp+1C0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (char *)CallbackContext[28].Ptr + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += LODWORD(CallbackContext[28].Ptr);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0(&v28, 0, 0xE0uLL);
    v28.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v28.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v29) = 0;
    v28.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v28.m256i_i64 + 4) = SystemTime;
    v41 = v28;
    v42 = v29;
    v43 = v30;
    v44 = v31;
    v45 = v32;
    v46 = v33;
    v47 = v34;
    v48 = v35;
    v49 = v36;
    v50 = v37;
    v51 = v38;
    v52 = v39;
    v53 = v40;
    Error = TbCreateEvent(0LL, &v41, &v58);
    if ( Error >= 0 )
    {
      Error = SebRegisterWellKnownEvent(4LL, &v57, 0LL);
      if ( Error < 0 )
      {
LABEL_25:
        v27 = v58;
        TbDeleteEvent(0LL, &v27);
        return (unsigned int)Error;
      }
      LOBYTE(v22) = 1;
      v21 = &v57;
      Error = SebCreateDisplayOnEvent(&v56, 0LL);
      if ( Error < 0 )
      {
LABEL_24:
        v26 = v57;
        SebDeleteEvent(&v26, 0LL);
        goto LABEL_25;
      }
      v23 = &v56;
      v24 = 1;
      v5 = BiPtAssociateActivationProxy(&v59, &StateName, &v58, &v21, 2, 0, 0LL);
      v6 = RtlNtStatusToDosError(v5);
      Error = v6;
      if ( v6 > 0 )
        Error = (unsigned __int16)v6 | 0x80070000;
      if ( Error < 0 )
      {
LABEL_23:
        v25 = v56;
        SebDeleteEvent(&v25, 0LL);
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
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v20, CallbackContext + 24);
      if ( !LOBYTE(CallbackContext[25].Ptr) )
      {
        v10 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v10;
        if ( v10 )
        {
          v13 = v58;
          v14 = v57;
          v15 = v56;
          *(_QWORD *)v10 = SubscriptionHandle;
          *(_OWORD *)(v10 + 8) = v13;
          *(_OWORD *)(v10 + 24) = v15;
          *(_OWORD *)(v10 + 40) = v14;
          *(_OWORD *)(v10 + 56) = v59;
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
        Error = v12 == 0LL ? 0x8007000E : 0;
        if ( v12 )
        {
          v4 = 0;
          LOBYTE(CallbackContext[25].Ptr) = 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McTemplateU0(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&ConnectedSearch_RetryTimerScheduled,
              v11);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      if ( v4 )
      {
LABEL_22:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem(&v59, v9);
        goto LABEL_23;
      }
    }
  }
  return (unsigned int)Error;
}
