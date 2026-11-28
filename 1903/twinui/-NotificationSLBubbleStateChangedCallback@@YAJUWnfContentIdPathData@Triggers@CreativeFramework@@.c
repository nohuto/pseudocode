/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x18020F178
 * Callers:
 *     wistd::__function::__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x18020EA10 (wistd--__function--__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl(Cr_ea_18020EA10.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___ @ 0x18020DB48 (Windows--Internal--ComTaskPool--QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18020DEE0 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_18020DEE0.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020DF94 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_18020DF94.c)
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x18020E450 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x1802113BC (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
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
  NotificationSLBubbleStateChangedCallback::__l2::<lambda_af4f2eb9d2866cee972301e37f371905> v16; // [rsp+160h] [rbp-558h] BYREF
  void *retaddr; // [rsp+6B8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    a2,
    a3);
  activity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    &activity,
    data->contentId,
    data->path);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
  v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___(MTA, &v16);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity(&v16.activity);
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1FDu,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v13);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity(&activity);
  return (unsigned int)v13;
}
