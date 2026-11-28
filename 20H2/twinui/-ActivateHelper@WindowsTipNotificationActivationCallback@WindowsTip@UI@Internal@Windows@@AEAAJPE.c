/*
 * XREFs of ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180390724
 * Callers:
 *     ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803906F0 (-Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEB.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016C20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800257B8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180111134 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x18038EAE8 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18038F9AC (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ??$QueueTask@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@Z @ 0x180390190 (--$QueueTask@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@AEBV?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@0AEBV?$ComPtr@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@AEBVNotificationInvoke@SoftLandingTelemetry@@@Z @ 0x180390290 (--0_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@AEBV-$MoveOnCopy@VHString@Wrappers@WRL@Micros.c)
 *     ??1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ @ 0x180390498 (--1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ.c)
 *     ?GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@1@Z @ 0x180390CB8 (-GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AE.c)
 *     ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x180390E78 (-GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEA.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v6; // rcx
  int ContentIdAndPath; // eax
  int v8; // ebx
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v9; // rcx
  int CreativeId; // eax
  const unsigned __int16 *StringRawBuffer; // rbx
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  volatile int *v15; // rdx
  HSTRING v17; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  HSTRING v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[352]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  if ( StrCmpIW(a2, L"Windows.SystemToast.WindowsTip") || !a3 || !*a3 )
    return 2147942487LL;
  string = 0LL;
  v19 = 0;
  v21 = 0;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  WindowsDeleteString(0LL);
  ContentIdAndPath = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetContentIdAndPath(
                       v6,
                       a3,
                       &string,
                       &v20);
  v8 = ContentIdAndPath;
  if ( ContentIdAndPath >= 0 )
  {
    WindowsDeleteString(0LL);
    v17 = 0LL;
    CreativeId = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetCreativeId(
                   v9,
                   string,
                   &v17);
    v8 = CreativeId;
    if ( CreativeId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v17, 0LL);
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v23,
        (__int64)"NotificationInvoke");
      *(_QWORD *)v23 = &SoftLandingTelemetry::NotificationInvoke::`vftable';
      SoftLandingTelemetry::NotificationInvoke::StartActivity(
        (SoftLandingTelemetry::NotificationInvoke *)v23,
        StringRawBuffer,
        1u);
      v22 = this;
      if ( this )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
          (__int64)this,
          v12);
      v13 = _lambda_15c072501ebdb4e1219ae8575a8606e9_::_lambda_15c072501ebdb4e1219ae8575a8606e9_(
              (__int64)v24,
              (__int64)&string,
              (__int64)&v20,
              (__int64 *)&v22);
      v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_15c072501ebdb4e1219ae8575a8606e9_>(v14, v13);
      _lambda_15c072501ebdb4e1219ae8575a8606e9_::~_lambda_15c072501ebdb4e1219ae8575a8606e9_((_lambda_15c072501ebdb4e1219ae8575a8606e9_ *)v24);
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v8);
      if ( this )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
          (__int64)this,
          v15);
      SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        (const char *)(unsigned int)CreativeId);
    }
    WindowsDeleteString(v17);
    v17 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)(unsigned int)ContentIdAndPath);
  }
  WindowsDeleteString(v20);
  v20 = 0LL;
  WindowsDeleteString(string);
  return (unsigned int)v8;
}
