/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017CBEC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> > instance)
{
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *ptr; // rcx
  int v5; // edi
  __int64 v6; // rcx
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *v8; // [rsp+38h] [rbp+10h] BYREF

  ptr = instance.ptr_->ptr_;
  if ( instance.ptr_->ptr_ )
  {
    instance.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  instance.ptr_->ptr_ = 0LL;
  v5 = RoActivateInstance(activatableClassId, &v8);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)&GUID_782674d9_5cbb_4fca_ad72_d9ac5f7ae963.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_782674d9_5cbb_4fca_ad72_d9ac5f7ae963.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v6 = *(_QWORD *)GUID_782674d9_5cbb_4fca_ad72_d9ac5f7ae963.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v6 )
    {
      v5 = v8->QueryInterface(v8, &GUID_782674d9_5cbb_4fca_ad72_d9ac5f7ae963, (void **)&instance.ptr_->ptr_);
      v8->Release(v8);
    }
    else
    {
      instance.ptr_->ptr_ = v8;
    }
  }
  return (unsigned int)v5;
}
