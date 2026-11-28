/*
 * XREFs of s_SendEventsToListeners @ 0x180056EBC
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180032470 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18005CCE0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180063FE0 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180022C4C (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x1800250D0 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x180025104 (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersi.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x18005706C (Windows--Internal--ComTaskPool--QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall s_SendEventsToListeners(
        unsigned int dwTaskPoolContext,
        CGITRegistrationList *pGITList,
        CCoSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *> > *prgpSyncListeners,
        IImmersiveMonitor *pMonitor,
        MONITOR_NOTIFICATION_TYPE notifyType,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        unsigned int identity,
        bool fSafeToMakeSyncCallouts,
        CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *prgPendingNotifications)
{
  __int64 (__fastcall *GetIdentity)(CGITCallbackArray *, unsigned int *); // rax
  int v13; // eax
  __int64 i; // rbx
  bool v15; // di
  Windows::Internal::TaskOptions v16; // edx
  Windows::Internal::TaskApartment v17; // ecx
  PENDING_DISPLAY_CHANGE_NOTIFICATION *v18; // rax
  GridRow *v19; // r8
  Microsoft::WRL::ComPtr<IObjectArray> spListenerArray; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spMonitor; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v22; // [rsp+48h] [rbp-61h] BYREF
  s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> v23; // [rsp+50h] [rbp-59h] BYREF
  __int64 v24; // [rsp+70h] [rbp-39h]
  PENDING_DISPLAY_CHANGE_NOTIFICATION v25; // [rsp+78h] [rbp-31h] BYREF

  v24 = -2LL;
  v22.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( pMonitor->QueryInterface(pMonitor, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, (void **)&v22) >= 0 )
  {
    spMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&spMonitor);
    if ( (int)CGITRegistrationList::GetCallbackArray(pGITList, (IObjectArray **)&spMonitor) >= 0 )
    {
      GetIdentity = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))spMonitor.ptr_->GetIdentity;
      v13 = GetIdentity == CGITCallbackArray::GetCount
          ? CGITCallbackArray::GetCount((CGITCallbackArray *)spMonitor.ptr_, (unsigned int *)&spListenerArray)
          : GetIdentity((CGITCallbackArray *)spMonitor.ptr_, (unsigned int *)&spListenerArray);
      if ( v13 >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < LODWORD(spListenerArray.ptr_); i = (unsigned int)(i + 1) )
        {
          v15 = 0;
          if ( fSafeToMakeSyncCallouts && prgPendingNotifications && prgpSyncListeners && prgpSyncListeners->_parray[i] )
          {
            PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
              &v25,
              prgpSyncListeners->_parray[i],
              pMonitor,
              notifyType,
              changeFlags,
              identity);
            v15 = (int)CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                         prgPendingNotifications,
                         v18,
                         v19) >= 0;
            PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(&v25);
          }
          if ( !v15 )
          {
            v23.spMonitor.ptr_ = (IImmersiveMonitorInternal *)v22.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v23);
            v23.spListenerArray.ptr_ = (IObjectArray *)spMonitor.ptr_;
            Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v23.spListenerArray);
            v23.iListener = i;
            v23.notifyType = notifyType;
            v23.changeFlags = changeFlags;
            v23.identity = identity;
            Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(
              v17,
              v16,
              dwTaskPoolContext,
              &v23);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23.spListenerArray);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v23);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&spMonitor);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
}
