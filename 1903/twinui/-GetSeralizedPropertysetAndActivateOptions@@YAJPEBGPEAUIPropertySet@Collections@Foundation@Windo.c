/*
 * XREFs of ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1802249EC
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___ @ 0x180223B50 (ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x180223D74 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802245EC (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180215358 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180224BA8 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetSeralizedPropertysetAndActivateOptions(
        const wchar_t *experienceId,
        Windows::Foundation::Collections::IPropertySet *inputPropertySet,
        ActivateApplicationForExperienceOptions options,
        Windows::Storage::Streams::IBuffer **buffer,
        ACTIVATEOPTIONSINTERNAL *activateOptions)
{
  char v6; // si
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  IInspectable *v11; // r8
  HRESULT v12; // eax
  unsigned int v13; // ebx
  HRESULT inserted; // eax
  ACTIVATEOPTIONSINTERNAL v15; // eax
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v20 = -2LL;
  v6 = options;
  propertySet.ptr_ = inputPropertySet;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propertySet);
  helper.m_propSet.ptr_ = inputPropertySet;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&helper);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v21,
    (const wchar_t **)&c_AllowWindowReusePropertyKey,
    v9);
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
          &helper,
          *(HSTRING__ **)(v10 + 24),
          v11,
          v6 & 1);
  v13 = v12;
  v21.hstr_ = 0LL;
  if ( v12 >= 0 )
  {
    serializedProperties.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
    inserted = InsertExperienceIdAndSerialize(inputPropertySet, experienceId, &serializedProperties.ptr_);
    v13 = inserted;
    if ( inserted >= 0 )
    {
      v15 = AOI_NOFOREGROUND|AOI_NOSPLASHSCREEN|AOI_NOERRORUI;
      *activateOptions = AOI_NOFOREGROUND|AOI_NOSPLASHSCREEN|AOI_NOERRORUI;
      if ( (v6 & 4) != 0 )
      {
        v15 = AOI_EXTENDEDTIMEOUT|AOI_NOFOREGROUND|AOI_NOSPLASHSCREEN|AOI_NOERRORUI;
        *activateOptions = AOI_EXTENDEDTIMEOUT|AOI_NOFOREGROUND|AOI_NOSPLASHSCREEN|AOI_NOERRORUI;
      }
      if ( (v6 & 0x10) != 0 )
      {
        v15 |= 0x10000000u;
        *activateOptions = v15;
      }
      if ( (v6 & 0x20) != 0 || (v6 & 1) == 0 )
      {
        v15 |= 0x40000000u;
        *activateOptions = v15;
      }
      if ( (v6 & 0x40) != 0 )
      {
        v15 |= 0x400000u;
        *activateOptions = v15;
      }
      if ( (v6 & 8) != 0 )
        *activateOptions = v15 & 0xFFFFFFFB;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&serializedProperties);
      *buffer = serializedProperties.ptr_;
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x68u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        inserted);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x65u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&helper);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
  return v13;
}
