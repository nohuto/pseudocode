/*
 * XREFs of ?BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ @ 0x1800AD5D4
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180056BB8 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Queueing(void)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v0; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  GameDVR_OutputDebug debugOutput; // [rsp+30h] [rbp-848h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_ActivateForKGLUpdate_Queueing");
  GameDVR_OutputDebug::OutputString(&debugOutput);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v0,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, asc_1804FB670, 0LL, 0LL, 2u, &pData);
}
