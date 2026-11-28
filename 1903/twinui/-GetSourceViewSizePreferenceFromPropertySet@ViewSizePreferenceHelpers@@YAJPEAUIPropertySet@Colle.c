/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x18019C298
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18019AA30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18004CB9C (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        Windows::Foundation::Collections::IPropertySet *activationInfoProperties,
        APPLICATION_VIEW_SIZE_PREFERENCE *sourcePreference,
        HWND__ **sourceWindow)
{
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  HRESULT (__fastcall *v7)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  int v8; // ebx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  HRESULT (__fastcall *v11)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+20h] [rbp-48h] BYREF
  unsigned int sourceViewSizePreference; // [rsp+28h] [rbp-40h] BYREF
  unsigned int sourceWindowGetter; // [rsp+2Ch] [rbp-3Ch] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+38h] [rbp-30h] BYREF

  v16 = -2LL;
  *sourcePreference = AVSP_DEFAULT;
  *sourceWindow = 0LL;
  propertySetHelper.m_propSet.ptr_ = activationInfoProperties;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propertySetHelper);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v17,
    (const wchar_t **)&VSP_SOURCE_VIEW_SIZE_PREFERENCE,
    v5);
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
         &propertySetHelper,
         *(HSTRING__ **)(v6 + 24),
         v7,
         (HSTRING__ **)&sourceViewSizePreference);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)&VSP_SOURCE_WINDOW, v9);
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
           &propertySetHelper,
           *(HSTRING__ **)(v10 + 24),
           v11,
           (HSTRING__ **)&sourceWindowGetter);
    if ( v8 >= 0 )
    {
      *sourcePreference = sourceViewSizePreference;
      *sourceWindow = (HWND__ *)sourceWindowGetter;
      v8 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  return (unsigned int)v8;
}
