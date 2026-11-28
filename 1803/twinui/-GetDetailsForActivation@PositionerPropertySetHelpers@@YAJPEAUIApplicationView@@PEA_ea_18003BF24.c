/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@@Z @ 0x18003BF24
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180021750 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z @ 0x18003C02C (-GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Window.c)
 *     ?GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z @ 0x18003C0D4 (-GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z @ 0x18003C17C (-GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Window.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct PositionerPropertySetHelpers::ViewModeUsage *a4)
{
  __int64 result; // rax
  int v8; // eax
  float *v9; // r8
  bool *v10; // r9
  unsigned int v11; // esi
  int TargetViewMode; // eax
  int SizeHintWidth; // eax
  float *v14; // r8
  int SizeHintHeight; // eax
  int v16; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  ViewModePreferencesHelpers *v18; // [rsp+40h] [rbp+10h] BYREF

  LODWORD(v18) = (_DWORD)this;
  v16 = -2;
  LOBYTE(v18) = 0;
  HIDWORD(v18) = 0;
  if ( a3 )
    a3->__vftable = (IUnknown_vtbl *)v18;
  result = 0LL;
  v18 = 0LL;
  if ( a4 )
    *(_QWORD *)a4 = v18;
  if ( a2 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v8 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewModePreferencesHelpers **))a2)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v18);
    v11 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        173LL,
        (__int64)"shell\\inc\\positionerpropertysethelpers.h",
        (const char *)(unsigned int)v8);
    }
    else
    {
      if ( a3 )
      {
        TargetViewMode = ViewModePreferencesHelpers::GetTargetViewMode(
                           v18,
                           (struct Windows::Foundation::Collections::IPropertySet *)((char *)&a3->__vftable + 4),
                           (enum Windows::UI::ViewManagement::ApplicationViewMode *)a3,
                           v10);
        if ( TargetViewMode < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB1,
            (unsigned int)"shell\\inc\\positionerpropertysethelpers.h",
            (const char *)(unsigned int)TargetViewMode,
            -2);
      }
      if ( a4 )
      {
        SizeHintWidth = ViewModePreferencesHelpers::GetSizeHintWidth(v18, a4, v9);
        if ( SizeHintWidth < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB6,
            (unsigned int)"shell\\inc\\positionerpropertysethelpers.h",
            (const char *)(unsigned int)SizeHintWidth,
            v16);
        SizeHintHeight = ViewModePreferencesHelpers::GetSizeHintHeight(
                           v18,
                           (struct PositionerPropertySetHelpers::ViewModeUsage *)((char *)a4 + 4),
                           v14);
        if ( SizeHintHeight < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB7,
            (unsigned int)"shell\\inc\\positionerpropertysethelpers.h",
            (const char *)(unsigned int)SizeHintHeight,
            v16);
      }
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return v11;
  }
  return result;
}
