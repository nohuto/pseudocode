/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180037F50
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x1800367D4 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180177F70 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180020F94 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003FE60 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C603C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  unsigned __int64 v6; // rax
  HRESULT v7; // eax
  int v8; // edx
  __int64 v9; // r8
  int v10; // ebx
  ViewSizePreferenceHelpers *v11; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  ViewSizePreferenceHelpers *v15; // [rsp+20h] [rbp-40h] BYREF
  int v16; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+2Ch] [rbp-34h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF

  v18 = -2LL;
  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v15 = this;
  if ( this )
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *, struct Windows::Foundation::Collections::IPropertySet *, enum APPLICATION_VIEW_SIZE_PREFERENCE *, HWND *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a4);
  string = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( aViewsizeprefer[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, (unsigned int)a3);
    JUMPOUT(0x1800EA524LL);
  }
  if ( (int)v6 + 1 < (unsigned int)v6 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v6 + 1, (unsigned int)a3);
    __debugbreak();
  }
  v7 = WindowsCreateStringReference(
         (PCWSTR)L"ViewSizePreferences.SourceViewSizePreference",
         v6,
         &hstringHeader,
         &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7, v8, v9);
    JUMPOUT(0x180038053LL);
  }
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v15, (__int64)string, v9, &v16);
  string = 0LL;
  if ( v10 >= 0 )
  {
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1804746F0);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            &v15,
            *(_QWORD *)(v13 + 24),
            v14,
            &v17);
    string = 0LL;
    if ( v10 >= 0 )
    {
      *(_DWORD *)a2 = v16;
      *(_QWORD *)a3 = v17;
      v10 = 0;
    }
  }
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v10;
}
