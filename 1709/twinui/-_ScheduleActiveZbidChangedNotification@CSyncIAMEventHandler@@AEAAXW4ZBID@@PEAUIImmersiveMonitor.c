/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180023AC8
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800231A0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180023CA0 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(
        CSyncIAMEventHandler *this,
        ZBID zbidNew,
        IImmersiveMonitor *pMonitorNew,
        MODE_CHANGE_REASON reason)
{
  _RTL_SRWLOCK *p_lock; // rdi
  int v6; // ebx
  IObjectArray *ptr; // r14
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  ZBID zbidLastActive; // r12d
  IImmersiveMonitor *v11; // rsi
  unsigned int v12; // r15d
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *pTask; // rdi
  DWORD CurrentThreadId; // r13d
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v15; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v16; // rbx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IObjectArray> sprgListeners; // [rsp+30h] [rbp-18h] BYREF
  unsigned int cListeners; // [rsp+90h] [rbp+48h] BYREF
  ZBID v20; // [rsp+98h] [rbp+50h]
  IImmersiveMonitor *v21; // [rsp+A0h] [rbp+58h]
  MODE_CHANGE_REASON v22; // [rsp+A8h] [rbp+60h]

  v22 = reason;
  v21 = pMonitorNew;
  v20 = zbidNew;
  sprgListeners.ptr_ = 0LL;
  p_lock = &this->_activeZbidChangedListeners._lock;
  AcquireSRWLockShared_0(&this->_activeZbidChangedListeners._lock);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &sprgListeners.ptr_,
         &this->_activeZbidChangedListeners._rgspCallbacks);
  ReleaseSRWLockShared_0(p_lock);
  if ( v6 < 0 )
  {
LABEL_21:
    ptr = sprgListeners.ptr_;
    goto LABEL_22;
  }
  ptr = sprgListeners.ptr_;
  GetCount = sprgListeners.ptr_->GetCount;
  if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
  {
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)sprgListeners.ptr_, &cListeners);
  }
  else
  {
    Count = GetCount(sprgListeners.ptr_, &cListeners);
    ptr = sprgListeners.ptr_;
  }
  if ( Count >= 0 && cListeners )
  {
    zbidLastActive = this->_zbidLastActive;
    v11 = this->_spZbidLastActiveMonitor.ptr_;
    if ( v11 )
    {
      v11->AddRef(v11);
      ptr = sprgListeners.ptr_;
    }
    if ( ptr )
      ptr->AddRef(ptr);
    v12 = cListeners;
    pTask = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v15 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x38uLL, &std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v15);
      v16->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::_vftable_;
      HIDWORD(v16[1].__vftable) = v20;
      *(_QWORD *)&v16[1].gap8 = v21;
      LODWORD(v16[2].__vftable) = v22;
      LODWORD(v16[1].__vftable) = zbidLastActive;
      *(_QWORD *)&v16[2].gap8 = ptr;
      if ( ptr )
        ptr->AddRef(ptr);
      LODWORD(v16[3].__vftable) = v12;
      pTask = v16;
    }
    Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, CurrentThreadId, 0, pTask, 0LL);
    if ( pTask )
    {
      Release = pTask->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(pTask);
      else
        Release(pTask);
    }
    if ( ptr )
      ptr->Release(ptr);
    if ( v11 )
      v11->Release(v11);
    goto LABEL_21;
  }
LABEL_22:
  if ( ptr )
  {
    sprgListeners.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
