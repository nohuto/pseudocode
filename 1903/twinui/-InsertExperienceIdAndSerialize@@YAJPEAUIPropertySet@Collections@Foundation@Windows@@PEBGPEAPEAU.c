/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180224BA8
 * Callers:
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1802249EC (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1801492B8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InsertExperienceIdAndSerialize(
        Windows::Storage::Streams::IBuffer *propertySet,
        wchar_t *experienceId,
        Windows::Storage::Streams::IBuffer **ppSerializedProperties)
{
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  IInspectable *v11; // r8
  HRESULT v12; // eax
  unsigned int v13; // ebx
  HRESULT v14; // eax
  HRESULT v15; // eax
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+30h] [rbp-21h] BYREF
  wchar_t *strRef[2]; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = experienceId;
  *ppSerializedProperties = 0LL;
  serializedProperties.ptr_ = propertySet;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&serializedProperties);
  if ( experienceId
    && (Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const wchar_t **)strRef, v6),
        v8 = v7,
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v21,
          (const wchar_t **)&c_ExperienceIdPropertyKey,
          v9),
        v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializedProperties,
                *(HSTRING__ **)(v10 + 24),
                v11,
                *(HSTRING__ **)(v8 + 24)),
        v13 = v12,
        v12 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x48u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v12);
  }
  else
  {
    helper.m_propSet.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&helper);
    v14 = RoCreatePropertySetSerializer(&helper);
    v13 = v14;
    if ( v14 >= 0 )
    {
      strRef[0] = 0LL;
      v15 = helper.m_propSet.ptr_->__vftable[1].QueryInterface(
              helper.m_propSet.ptr_,
              (const _GUID *)propertySet,
              (void **)ppSerializedProperties);
      v13 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Fu,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)strRef);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Cu,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&helper);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
  return v13;
}
