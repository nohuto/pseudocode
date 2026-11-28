/*
 * XREFs of ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E20A8
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x1801E1DD8 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801E1E9C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E2BB0 (-ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035508 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18013A614 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E13AC (-IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::ShouldAttachToView(BadgeWindowController *this, struct IUnknown *a2)
{
  bool v4; // di
  __int64 v5; // rbx
  char v6; // bl
  struct IApplicationView *v7; // rdx
  int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v14; // [rsp+60h] [rbp+20h] BYREF
  struct IUnknown *v15; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v5 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (*(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v5 + 24LL))(v5, &v15) < 0
    || (v6 = 1, !(unsigned int)SHIsSameObject(v15, a2)) )
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (v6 || BadgeWindowController::IsForegroundViewOwnedToView(this, a2)) && !*((_BYTE *)this + 48) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[15].Release)(a2, &v10) >= 0 )
    {
      if ( v10 )
      {
        if ( !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v7) )
        {
          v8 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->__vftable[16].QueryInterface)(a2, &v14);
          if ( v8 != -2147023728 )
          {
            if ( v8 >= 0 )
            {
              v4 = v14 != 0;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x264,
                (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                (const char *)(unsigned int)v8);
              v4 = 1;
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v4;
}
