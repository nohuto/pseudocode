/*
 * XREFs of ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180071D10
 * Callers:
 *     <none>
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800364C4 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180037098 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003714C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z @ 0x180071F2C (-BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x1800720B8 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

void __fastcall BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback(PVOID a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // ebx
  LSTATUS v5; // eax
  unsigned int v6; // [rsp+30h] [rbp-858h] BYREF
  unsigned int v7[3]; // [rsp+34h] [rbp-854h] BYREF
  WCHAR OutputString[1032]; // [rsp+40h] [rbp-848h] BYREF
  _BYTE v9[32]; // [rsp+850h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry");
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = (_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                   v2,
                   _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804C3501,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v7[0] = 0;
  v6 = 0;
  v4 = BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary((BroadcastDVRComponent *)a1, v7, &v6);
  v5 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 56), 1, 0x10000004u, *((HANDLE *)a1 + 58), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit(v5, v4, v7[0], v6);
}
