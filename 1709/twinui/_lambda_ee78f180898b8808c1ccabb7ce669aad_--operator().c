/*
 * XREFs of _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x18007A1A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::Run @ 0x18007C7C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007A350 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ee78f180898b8808c1ccabb7ce669aad_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rcx
  __int64 (__fastcall *GetUnmarshalClass)(CGITCallbackArray *, unsigned int *); // rax
  __int64 result; // rax
  unsigned int i; // ebx
  CGITCallbackArray *v6; // rsi
  unsigned int (__fastcall *GetMarshalSizeMax)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  signed int v8; // eax
  __int64 v9; // r8
  HRESULT (__fastcall *OnApplicationViewCompatibilityChanged)(IApplicationViewCompatiblityNotification *, IApplicationView *, APPLICATION_VIEW_COMPATIBILITY_POLICY); // rax
  IApplicationView *v11; // rdx
  unsigned int cListeners; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCompatiblityNotification> spListener; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 16);
  GetUnmarshalClass = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))v2->GetUnmarshalClass;
  if ( GetUnmarshalClass == CGITCallbackArray::GetCount )
    result = CGITCallbackArray::GetCount(v2, &cListeners);
  else
    result = GetUnmarshalClass(v2, &cListeners);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spListener.ptr_ = 0LL;
      v6 = *(CGITCallbackArray **)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
      GetMarshalSizeMax = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v6->GetMarshalSizeMax;
      if ( GetMarshalSizeMax == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, (void **)&spListener.ptr_);
      else
        v8 = GetMarshalSizeMax(v6, i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, (void **)&spListener.ptr_);
      if ( v8 >= 0 )
      {
        v9 = *(unsigned int *)(a1 + 8);
        OnApplicationViewCompatibilityChanged = spListener.ptr_->OnApplicationViewCompatibilityChanged;
        v11 = *(IApplicationView **)a1;
        if ( (char *)OnApplicationViewCompatibilityChanged == (char *)COverrideScaling::OnApplicationViewCompatibilityChanged )
          COverrideScaling::OnApplicationViewCompatibilityChanged(
            (COverrideScaling *)spListener.ptr_,
            v11,
            (APPLICATION_VIEW_COMPATIBILITY_POLICY)v9);
        else
          OnApplicationViewCompatibilityChanged(spListener.ptr_, v11, (APPLICATION_VIEW_COMPATIBILITY_POLICY)v9);
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
    }
  }
  return result;
}
