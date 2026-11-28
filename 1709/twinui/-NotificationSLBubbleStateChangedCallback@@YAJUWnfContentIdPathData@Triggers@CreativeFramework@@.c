/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180247848
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18024A980 (wistd--_Func_impl_wistd--_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__ea_18024A980.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___ @ 0x1800F740C (Windows--Internal--ComTaskPool--QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___.c)
 *     _lambda_74625414dbaa89837176ceb54c8f591b_::__lambda_74625414dbaa89837176ceb54c8f591b_ @ 0x1800F7494 (_lambda_74625414dbaa89837176ceb54c8f591b_--__lambda_74625414dbaa89837176ceb54c8f591b_.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180246BA8 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_180246BA8.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180246C54 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_180246C54.c)
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180247148 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x1802498F8 (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
 */

__int64 __fastcall NotificationSLBubbleStateChangedCallback(
        CreativeFramework::Triggers::WnfContentIdPathData *data,
        const char *a2,
        bool a3)
{
  __int64 v4; // rcx
  CreativeFramework::Triggers::WnfContentIdPathData *p_data; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  HRESULT v13; // ebx
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity activity; // [rsp+20h] [rbp-698h] BYREF
  NotificationSLBubbleStateChangedCallback::__l2::<lambda_74625414dbaa89837176ceb54c8f591b> v16; // [rsp+160h] [rbp-558h] BYREF
  void *retaddr; // [rsp+6B8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    a2,
    a3);
  activity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    &activity,
    data->contentId,
    data->path);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v16.activity,
    &activity);
  v4 = 8LL;
  v16.activity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  p_data = &v16.data;
  do
  {
    v6 = *(_OWORD *)&data->contentId[8];
    *(_OWORD *)p_data->contentId = *(_OWORD *)data->contentId;
    v7 = *(_OWORD *)&data->contentId[16];
    *(_OWORD *)&p_data->contentId[8] = v6;
    v8 = *(_OWORD *)&data->contentId[24];
    *(_OWORD *)&p_data->contentId[16] = v7;
    v9 = *(_OWORD *)&data->contentId[32];
    *(_OWORD *)&p_data->contentId[24] = v8;
    v10 = *(_OWORD *)&data->contentId[40];
    *(_OWORD *)&p_data->contentId[32] = v9;
    v11 = *(_OWORD *)&data->contentId[48];
    *(_OWORD *)&p_data->contentId[40] = v10;
    v12 = *(_OWORD *)&data->contentId[56];
    data = (CreativeFramework::Triggers::WnfContentIdPathData *)((char *)data + 128);
    *(_OWORD *)&p_data->contentId[48] = v11;
    p_data = (CreativeFramework::Triggers::WnfContentIdPathData *)((char *)p_data + 128);
    *(_OWORD *)&p_data[-1].path[248] = v12;
    --v4;
  }
  while ( v4 );
  v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___(MTA, &v16);
  lambda_74625414dbaa89837176ceb54c8f591b_::__lambda_74625414dbaa89837176ceb54c8f591b_(&v16.activity);
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1FDu,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v13);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity(&activity);
  return (unsigned int)v13;
}
