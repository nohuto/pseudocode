/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18006E630
 * Callers:
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18006CED8 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180070600 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___lambda_aec193b40b7c92849621bc60c728a02d__&_ @ 0x18006E7A0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c9.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800717EC (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ReleaseSRWLockShared_0 @ 0x1800AEC35 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800AEC65 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(
        CSyncIAMEventHandler *this,
        ZBID zbidNew,
        IImmersiveMonitor *pMonitorNew,
        MODE_CHANGE_REASON reason)
{
  _RTL_SRWLOCK *p_lock; // rdi
  int v9; // ebx
  IImmersiveMonitor *ptr; // rcx
  ZBID zbidLastActive; // ebx
  DWORD CurrentThreadId; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> > *v13; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> *v14; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> *v15; // rcx
  Microsoft::WRL::ComPtr<IObjectArray> sprgListeners; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> > result; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spZbidLastActiveMonitor; // [rsp+40h] [rbp-30h] BYREF
  CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification::__l8::<lambda_aec193b40b7c92849621bc60c728a02d> fnCallListeners; // [rsp+48h] [rbp-28h] BYREF
  unsigned int cListeners; // [rsp+A0h] [rbp+30h] BYREF

  sprgListeners.ptr_ = 0LL;
  p_lock = &this->_activeZbidChangedListeners._lock;
  AcquireSRWLockShared_0(&this->_activeZbidChangedListeners._lock);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &sprgListeners.ptr_,
         &this->_activeZbidChangedListeners._rgspCallbacks);
  ReleaseSRWLockShared_0(p_lock);
  if ( v9 >= 0 && sprgListeners.ptr_->GetCount(sprgListeners.ptr_, &cListeners) >= 0 && cListeners )
  {
    ptr = this->_spZbidLastActiveMonitor.ptr_;
    zbidLastActive = this->_zbidLastActive;
    spZbidLastActiveMonitor.ptr_ = ptr;
    if ( ptr )
      ptr->AddRef(ptr);
    fnCallListeners.zbidLastActive = zbidLastActive;
    fnCallListeners.zbidNew = zbidNew;
    fnCallListeners.pMonitorNew = pMonitorNew;
    fnCallListeners.reason = reason;
    fnCallListeners.sprgListeners = sprgListeners;
    if ( sprgListeners.ptr_ )
      sprgListeners.ptr_->AddRef(sprgListeners.ptr_);
    fnCallListeners.cListeners = cListeners;
    CurrentThreadId = GetCurrentThreadId();
    v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______lambda_aec193b40b7c92849621bc60c728a02d____(
            &result,
            &fnCallListeners);
    v14 = v13->ptr_;
    v13->ptr_ = 0LL;
    v15 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
    }
    SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId);
    if ( v14 )
      v14->Release(v14);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&fnCallListeners.sprgListeners);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spZbidLastActiveMonitor);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&sprgListeners);
}
