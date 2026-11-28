/*
 * XREFs of ??$Initialize@UINilDelegate@Internal@Windows@@@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QEAAJPEAUINilDelegate@12@@Z @ 0x1800B8A60
 * Callers:
 *     ?PutOnProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAUINilDelegate@23@@Z @ 0x180143B20 (-PutOnProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@W4AlarmAccessStatus.c)
 *     ?PutOnProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAUINilDelegate@23@@Z @ 0x180143BB0 (-PutOnProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002E1A4 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Initialize<Windows::Internal::INilDelegate>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate> *this,
        Windows::Internal::INilDelegate *ptr)
{
  unsigned int v3; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rdi
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > other; // [rsp+30h] [rbp+8h] BYREF

  other.ptr_ = (CRefCountedObject<ShellExperienceAppidRegistration> *)this;
  v3 = 0;
  v4 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)&other);
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_2fafaaf9_2986_48ee_919d_98f66edf0a31,
                           ptr,
                           (IAgileReference **)v4);
  }
  else
  {
    other.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::operator=(
      (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)v4,
      &other);
    Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&other);
  }
  return v3;
}
