/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180021CD0
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029B00 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18003257C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18005CE20 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800AABA0 (-Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEA.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180023EEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

HRESULT __fastcall CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
        CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration> > *this,
        unsigned __int64 celemCapacityDesired,
        CImmersiveWindowMessageService::WTSSessionNotifyRegistration *a3)
{
  unsigned __int64 v3; // rbx
  HRESULT result; // eax
  unsigned __int64 celemCapacity; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *pvArrayT; // [rsp+50h] [rbp+18h] BYREF

  pvArrayT = a3;
  v3 = 4294967294LL;
  result = -2147024774;
  if ( celemCapacityDesired <= 0xFFFFFFFE )
  {
    celemCapacity = this->_celemCapacity;
    result = 0;
    if ( celemCapacityDesired > celemCapacity )
    {
      v7 = 2 * celemCapacity;
      if ( is_mul_ok(celemCapacity, 2uLL) )
      {
        result = 0;
      }
      else
      {
        v7 = -1LL;
        result = -2147024362;
      }
      if ( result >= 0 )
      {
        v8 = v7 - celemCapacity;
        v9 = celemCapacity + 4096;
        if ( v8 <= 0x1000 )
          v9 = v7;
        v10 = v9;
        if ( celemCapacityDesired > v9 )
          v10 = celemCapacityDesired;
        if ( v10 <= 0xFFFFFFFE )
        {
          v3 = v9;
          if ( celemCapacityDesired > v9 )
            v3 = celemCapacityDesired;
        }
        pvArrayT = 0LL;
        if ( is_mul_ok(v3, 4uLL) )
        {
          result = CTCoAllocPolicy::Realloc(
                     &pvArrayT,
                     (v3 * (unsigned __int128)4uLL) >> 64,
                     this->_parray,
                     4 * v3,
                     (void **)&pvArrayT);
          if ( result >= 0 )
          {
            this->_parray = pvArrayT;
            this->_celemCapacity = v3;
          }
        }
        else
        {
          return -2147024362;
        }
      }
    }
  }
  return result;
}
