/*
 * XREFs of ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SAJPEAUIAsyncFireCompletion@23@@Z @ 0x18018DFBC
 * Callers:
 *     ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x1801A5090 (-FireCompletion@-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___ @ 0x180187438 (Windows--Internal--ComTaskPool--QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPoolHandler::_FireCompletion(
        Windows::Internal::IAsyncFireCompletion *pFireCompletion)
{
  unsigned int v1; // ebx
  __int64 v3; // rsi
  bool v4; // bp
  Windows::Internal::TaskApartment v5; // ecx
  Windows::Internal::IAsyncFireCompletion_vtbl *v6; // rax
  unsigned int v7; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IAsyncFireCompletion> spFireCompletion; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
  v4 = *(_DWORD *)(v3 + 8) > 4;
  if ( *(int *)(v3 + 8) > 4 )
  {
    spFireCompletion.ptr_ = pFireCompletion;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFireCompletion);
    spFireCompletion.ptr_ = pFireCompletion;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFireCompletion);
    v4 = (int)Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___(
                v5,
                (Windows::Internal::ComTaskPoolHandler::_FireCompletion::__l5::<lambda_c2fd7731c5ae0d37e65ea73be67c0f1b> *)&spFireCompletion) >= 0;
    if ( spFireCompletion.ptr_ )
      spFireCompletion.ptr_->Release(spFireCompletion.ptr_);
    if ( pFireCompletion )
      pFireCompletion->Release(pFireCompletion);
  }
  if ( !v4 )
  {
    v6 = pFireCompletion->__vftable;
    ++*(_DWORD *)(v3 + 8);
    v7 = v6->InvokeFireCompletion(pFireCompletion);
    --*(_DWORD *)(v3 + 8);
    return v7;
  }
  return v1;
}
