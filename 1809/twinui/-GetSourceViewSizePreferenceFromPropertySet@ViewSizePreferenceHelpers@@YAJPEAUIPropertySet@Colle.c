/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x18017C168
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017AAB0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18005F614 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  unsigned int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // r8
  ViewSizePreferenceHelpers *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+2Ch] [rbp-3Ch] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]
  _BYTE v18[32]; // [rsp+38h] [rbp-30h] BYREF

  v17 = -2LL;
  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v14 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, (const WCHAR **)&off_1804621A0, v6);
  v9 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v14, *(_QWORD *)(v7 + 24), v8, &v15);
  if ( v9 >= 0 )
  {
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, (const WCHAR **)off_1804621A8, v10);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
           &v14,
           *(_QWORD *)(v11 + 24),
           v12,
           &v16);
    if ( v9 >= 0 )
    {
      *(_DWORD *)a2 = v15;
      *(_QWORD *)a3 = v16;
      v9 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v9;
}
