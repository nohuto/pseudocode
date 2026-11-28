/*
 * XREFs of ??1ResourceMapperResult@Feedback@Internal@Windows@@UEAA@XZ @ 0x180228924
 * Callers:
 *     ??_GResourceMapperResult@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180228C50 (--_GResourceMapperResult@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::ResourceMapperResult::~ResourceMapperResult(
        Windows::Internal::Feedback::ResourceMapperResult *this,
        volatile int *a2)
{
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx

  *(_QWORD *)this = &Windows::Internal::Feedback::ResourceMapperResult::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Feedback::IResourceMapperResult,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Windows::Internal::Feedback::ResourceMapperResult::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = (HSTRING)*((_QWORD *)this + 11);
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = (HSTRING)*((_QWORD *)this + 10);
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)*((_QWORD *)this + 9);
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)*((_QWORD *)this + 8);
  if ( v6 )
    WindowsDeleteString(v6);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>(
    (__int64)this,
    a2);
}
