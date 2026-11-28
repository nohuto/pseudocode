/*
 * XREFs of ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180050380
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z @ 0x180050594 (-BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180056BB8 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback(
        BroadcastDVRComponent *lpParameter,
        unsigned __int8 fTimedOut)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v3; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v5; // ebx
  LSTATUS v6; // eax
  unsigned int pdwKGLOneSettingsActivateOnUpdate; // [rsp+30h] [rbp-858h] BYREF
  unsigned int pdwKGLVersion[3]; // [rsp+34h] [rbp-854h] BYREF
  GameDVR_OutputDebug v9; // [rsp+40h] [rbp-848h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+850h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(&v9, "BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry");
  GameDVR_OutputDebug::OutputString(&v9);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v3,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, &unk_1804FB778, 0LL, 0LL, 2u, &pData);
  pdwKGLVersion[0] = 0;
  pdwKGLOneSettingsActivateOnUpdate = 0;
  v5 = BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary(
         lpParameter,
         pdwKGLVersion,
         &pdwKGLOneSettingsActivateOnUpdate);
  v6 = RegNotifyChangeKeyValue(lpParameter->_hkKGLSettings, 1, 0x10000004u, lpParameter->_hKGLSettingsRegistryEvent, 1);
  GameDVRTraceProvider::BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit(
    v6,
    v5,
    pdwKGLVersion[0],
    pdwKGLOneSettingsActivateOnUpdate);
}
