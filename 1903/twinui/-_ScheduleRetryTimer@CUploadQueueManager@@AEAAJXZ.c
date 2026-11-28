/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801C9A7C
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C99AC (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801C800C (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(CUploadQueueManager *this)
{
  signed int Event; // ebx
  char v3; // si
  NTSTATUS v4; // eax
  signed int v5; // eax
  NTSTATUS v6; // eax
  signed int v7; // eax
  __int64 v8; // rdx
  char *v9; // rax
  const _GUID *v10; // r8
  CRetryTimerRegistration *v11; // rbx
  __int128 v12; // xmm0
  __int128 v13; // xmm2
  __int128 v14; // xmm1
  CRetryTimerRegistration *obj; // rcx
  _WNF_USER_SUBSCRIPTION *pTimerCallbackSubscription; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTimerLock; // [rsp+50h] [rbp-B8h] BYREF
  _BI_CONDITIONAL_EVENT_INFORMATION rgCondition[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v20; // [rsp+78h] [rbp-90h]
  __int128 v21; // [rsp+88h] [rbp-80h] BYREF
  __int128 v22; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v23[240]; // [rsp+A8h] [rbp-60h] OVERLAPPED BYREF
  _OWORD v24[13]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v25; // [rsp+268h] [rbp+160h] OVERLAPPED
  _BYTE stSysTime[24]; // [rsp+278h] [rbp+170h] OVERLAPPED BYREF
  _BYTE sebDisplayOnId_8[64]; // [rsp+298h] [rbp+190h] OVERLAPPED BYREF

  GetSystemTimeAsFileTime((LPFILETIME)&pTimerCallbackSubscription);
  pTimerCallbackSubscription = (_WNF_USER_SUBSCRIPTION *)((char *)pTimerCallbackSubscription + this->_ullRetryInterval);
  *(_QWORD *)&stSysTime[8] = 0LL;
  *(_QWORD *)&stSysTime[16] = 0LL;
  if ( FileTimeToSystemTime((const FILETIME *)&pTimerCallbackSubscription, (LPSYSTEMTIME)&stSysTime[8])
    || (Event = ResultFromKnownLastError(), Event >= 0) )
  {
    memset_0(&v23[52], 0, 0xBCuLL);
    *(_DWORD *)&v23[16] = 0;
    *(_QWORD *)&v23[36] = 0x100000000LL;
    *(_DWORD *)&v23[48] = 0;
    *(_DWORD *)&v23[44] = 1440;
    v3 = 1;
    *(_OWORD *)&v23[20] = *(_OWORD *)&stSysTime[8];
    v24[0] = *(_OWORD *)&v23[16];
    v24[1] = *(_OWORD *)&v23[32];
    v24[2] = *(_OWORD *)&v23[48];
    v24[3] = *(_OWORD *)&v23[64];
    v24[4] = *(_OWORD *)&v23[80];
    v24[5] = *(_OWORD *)&v23[96];
    v24[6] = *(_OWORD *)&v23[112];
    v24[7] = *(_OWORD *)&v23[128];
    v24[8] = *(_OWORD *)&v23[144];
    v24[9] = *(_OWORD *)&v23[160];
    v24[10] = *(_OWORD *)&v23[176];
    v24[11] = *(_OWORD *)&v23[192];
    v24[12] = *(_OWORD *)&v23[208];
    v25 = *(_OWORD *)&v23[224];
    Event = TbCreateEvent(0LL, v24, &sebDisplayOnId_8[32]);
    if ( Event >= 0 )
    {
      Event = SebRegisterWellKnownEvent(4LL, &sebDisplayOnId_8[16], 0LL);
      if ( Event < 0 )
      {
LABEL_26:
        *(_OWORD *)v23 = *(_OWORD *)&sebDisplayOnId_8[32];
        TbDeleteEvent(0LL, v23);
        return (unsigned int)Event;
      }
      LOBYTE(rgCondition[1].EventGuid) = 1;
      *(_QWORD *)&rgCondition[0].DesiredValue = &sebDisplayOnId_8[16];
      Event = SebCreateDisplayOnEvent(sebDisplayOnId_8, 0LL);
      if ( Event < 0 )
      {
LABEL_25:
        v22 = *(_OWORD *)&sebDisplayOnId_8[16];
        SebDeleteEvent(&v22, 0LL);
        goto LABEL_26;
      }
      *(_QWORD *)&rgCondition[1].DesiredValue = sebDisplayOnId_8;
      v20 = 1;
      v4 = BiPtAssociateActivationProxy(
             &sebDisplayOnId_8[48],
             stSysTime,
             &sebDisplayOnId_8[32],
             &rgCondition[0].DesiredValue,
             2,
             0,
             0LL);
      v5 = RtlNtStatusToDosError(v4);
      Event = v5;
      if ( v5 > 0 )
        Event = (unsigned __int16)v5 | 0x80070000;
      if ( Event < 0 )
      {
LABEL_24:
        v21 = *(_OWORD *)sebDisplayOnId_8;
        SebDeleteEvent(&v21, 0LL);
        goto LABEL_25;
      }
      v6 = RtlSubscribeWnfStateChangeNotification(
             (PVOID *)&srwTimerLock.sync_,
             *(WNF_STATE_NAME *)stSysTime,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             this,
             0LL,
             0,
             1u);
      v7 = RtlNtStatusToDosError(v6);
      Event = v7;
      if ( v7 > 0 )
        Event = (unsigned __int16)v7 | 0x80070000;
      if ( Event < 0 )
        goto LABEL_23;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)rgCondition,
        &this->_srwTimerRegistration.SRWLock_);
      if ( !this->_fTimerScheduled )
      {
        v9 = (char *)operator new(0x50uLL, &std::nothrow);
        v11 = (CRetryTimerRegistration *)v9;
        if ( v9 )
        {
          v12 = *(_OWORD *)&sebDisplayOnId_8[32];
          v13 = *(_OWORD *)&sebDisplayOnId_8[16];
          v14 = *(_OWORD *)sebDisplayOnId_8;
          *(Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v9 = srwTimerLock;
          *(_OWORD *)(v9 + 8) = v12;
          *(_OWORD *)(v9 + 24) = v14;
          *(_OWORD *)(v9 + 40) = v13;
          *(_OWORD *)(v9 + 56) = *(_OWORD *)&sebDisplayOnId_8[48];
        }
        else
        {
          v11 = 0LL;
        }
        obj = this->_spTimerRegistration._obj;
        this->_spTimerRegistration._obj = 0LL;
        if ( obj )
          CRetryTimerRegistration::`scalar deleting destructor'(obj);
        this->_spTimerRegistration._obj = v11;
        if ( v11 )
        {
          Event = 0;
          this->_fTimerScheduled = 1;
          v3 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_RetryTimerScheduled, v10);
        }
        else
        {
          Event = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)rgCondition);
      if ( v3 )
      {
LABEL_23:
        LOBYTE(v8) = 1;
        BiPtDisassociateWorkItem(&sebDisplayOnId_8[48], v8);
        goto LABEL_24;
      }
    }
  }
  return (unsigned int)Event;
}
