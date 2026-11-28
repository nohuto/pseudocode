/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18036B160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x180368C84 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___.c)
 *     _lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_ @ 0x18036901C (_lambda_a020c7675e871b9f2798e44b3b28dbfa_--__lambda_a020c7675e871b9f2798e44b3b28dbfa_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x18036BC58 (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x1804056EC (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // edi
  int v7; // edx
  int v8; // ecx
  int AnimationDuration; // eax
  unsigned int v10; // edi
  struct IDataTransferBroker *v11; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  struct IDataTransferBroker *v17; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  struct IDataTransferBroker *v20; // [rsp+70h] [rbp+20h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v21);
    v4 = v21;
    v6 = v5;
  }
  else
  {
    v21 = 0LL;
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 288LL))(v4);
    if ( v6 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      AnimationDuration = GetAnimationDuration(v8, v7, (unsigned int *)&v20);
      v10 = (unsigned int)v20;
      if ( AnimationDuration < 0 )
        v10 = 550;
      v11 = (CDataTransferBrokerCallbacks *)((char *)this - 64);
      v20 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v20 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v17 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      v18 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      v19 = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      CurrentThreadId = GetCurrentThreadId();
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___(
             v14,
             v13,
             CurrentThreadId,
             v10,
             v16,
             &v17);
      lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_((__int64 *)&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( v11 )
        (*(void (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v6;
}
