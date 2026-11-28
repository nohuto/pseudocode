/*
 * XREFs of ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SAJPEAUIAsyncFireCompletion@23@@Z @ 0x180146110
 * Callers:
 *     ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x180141D10 (-FireCompletion@-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___ @ 0x18013DD7C (Windows--Internal--ComTaskPool--QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPoolHandler::_FireCompletion(
        Windows::Internal::IAsyncFireCompletion *pFireCompletion)
{
  unsigned int v1; // ebx
  __int64 v3; // rsi
  Windows::Internal::TaskApartment v4; // ecx
  bool v5; // bp
  Windows::Internal::IAsyncFireCompletion_vtbl *v6; // rax
  unsigned int v7; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IAsyncFireCompletion> spFireCompletion; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(int *)(v3 + 352) <= 4 )
    goto LABEL_7;
  spFireCompletion.ptr_ = pFireCompletion;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spFireCompletion);
  spFireCompletion.ptr_ = pFireCompletion;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spFireCompletion);
  v5 = (int)Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___(
              v4,
              (Windows::Internal::ComTaskPoolHandler::_FireCompletion::__l5::<lambda_c2fd7731c5ae0d37e65ea73be67c0f1b> *)&spFireCompletion) >= 0;
  if ( spFireCompletion.ptr_ )
    spFireCompletion.ptr_->Release(spFireCompletion.ptr_);
  if ( pFireCompletion )
    pFireCompletion->Release(pFireCompletion);
  if ( !v5 )
  {
LABEL_7:
    v6 = pFireCompletion->__vftable;
    ++*(_DWORD *)(v3 + 352);
    v7 = v6->InvokeFireCompletion(pFireCompletion);
    --*(_DWORD *)(v3 + 352);
    return v7;
  }
  return v1;
}
