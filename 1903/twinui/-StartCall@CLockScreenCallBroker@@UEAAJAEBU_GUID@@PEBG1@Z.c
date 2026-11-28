/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802C46B0
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802C4420 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802C49D4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     McTemplateU0jzz @ 0x1802C4F18 (McTemplateU0jzz.c)
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments)
{
  _MCGEN_TRACE_CONTEXT *v8; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
    McTemplateU0jzz(
      (_MCGEN_TRACE_CONTEXT *)this,
      &LockScreenCallBroker_StartCall_Start,
      guidConnection,
      pszAppId,
      pszArguments);
  CLockScreenCallBroker::_ResetCallState(
    (CLockScreenCallBroker *)((char *)this - 24),
    ForceExceptions|SuppressExceptions);
  *(_GUID *)&this->_rgThumbnailVisualRecords[1].spdcVisual.ptr_ = *guidConnection;
  CLockScreenCallBroker::_ResetCallState(
    (CLockScreenCallBroker *)((char *)this - 24),
    ForceExceptions|SuppressExceptions);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
    McTemplateU0jzz(v8, &LockScreenCallBroker_StartCall_Stop, guidConnection, pszAppId, pszArguments);
  return 2147500037LL;
}
