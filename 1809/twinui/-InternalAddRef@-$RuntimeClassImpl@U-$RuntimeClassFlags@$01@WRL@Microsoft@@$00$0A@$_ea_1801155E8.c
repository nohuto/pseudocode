/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801155E8
 * Callers:
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x18008B020 (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGl.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPlayToDeviceConnectionPrivEventHandler@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180113BD0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPlayToDeviceConn.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x1801DB270 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__ea_1801DB270.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_d2ae8552cd285cd9c8cc9297b294a40f__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x1801DB2D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_d2ae8552cd285cd9c8cc9297b294a40f__0__ea_1801DB2D0.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801DB758 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x18037E6EC (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4870 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4D20 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 52), a2);
}
