/*
 * XREFs of ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z @ 0x180050460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z @ 0x1800504D4 (-BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___ @ 0x18017D6DC (Windows--Internal--ComTaskPool--QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___.c)
 */

__int64 __fastcall BroadcastDVRComponent::StaticPowerNotificationCallback(
        void *pContext,
        unsigned int type,
        _QWORD *pInputSetting)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+40h] [rbp+18h] BYREF

  if ( pInputSetting )
  {
    v4 = *pInputSetting - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *pInputSetting == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      v4 = pInputSetting[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    if ( !v4 )
    {
      v5 = *((unsigned __int8 *)pInputSetting + 20);
      GameDVRTraceProvider::BroadcastDVRComponent_PowerNotificationCallback(v5);
      if ( v5 )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)pContext + 129, 1, 0);
      }
      else if ( _InterlockedCompareExchange((volatile signed __int32 *)pContext + 129, 0, 1) == 1 )
      {
        v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pContext;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
        v9.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pContext;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
        Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___(
          v8,
          v7,
          *((_DWORD *)pContext + 67),
          (BroadcastDVRComponent::DisplayStateChangeWNFCallback::__l18::<lambda_ef26dee21aeac91685b7d7242343189e> *)&v9);
        if ( v9.ptr_ )
          v9.ptr_->Release(v9.ptr_);
        (*(void (__fastcall **)(void *))(*(_QWORD *)pContext + 16LL))(pContext);
      }
    }
  }
  return 0LL;
}
