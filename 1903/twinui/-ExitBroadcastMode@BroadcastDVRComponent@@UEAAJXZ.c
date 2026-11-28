/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ @ 0x1800097F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v2; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  GameDVR_OutputDebug v5; // [rsp+30h] [rbp-848h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(&v5, "BroadcastDVRComponent_ExitBroadcastMode");
  GameDVR_OutputDebug::OutputString(&v5);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v2,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, &unk_1804FBB4F, 0LL, 0LL, 2u, &pData);
  *(_WORD *)&this->_fDesktopModeEnabled = 0;
  return 0LL;
}
