/*
 * XREFs of ??$Initialize@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@2@@Z @ 0x1800B8D34
 * Callers:
 *     ?PutOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x18015E810 (-PutOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>::Initialize<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus> *ptr)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v3; // rax
  unsigned int v4; // ebx
  IAgileReference **v5; // rdi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+38h] [rbp+10h] BYREF

  v7.ptr_ = (ICallingProcessInfo *)this;
  v3 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)&v7);
  v4 = 0;
  v5 = (IAgileReference **)v3;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_4b8472dd_edaa_5cda_9eee_d23495e32e9e,
                           ptr,
                           v5);
  }
  else
  {
    v7.ptr_ = v3->ptr_;
    v8.ptr_ = 0LL;
    v3->ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  return v4;
}
