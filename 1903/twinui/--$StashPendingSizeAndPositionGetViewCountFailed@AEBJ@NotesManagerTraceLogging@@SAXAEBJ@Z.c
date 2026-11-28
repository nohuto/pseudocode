/*
 * XREFs of ??$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z @ 0x1802DCA38
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180303158 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>(
        wil::details::static_lazy<NotesManagerLogging> *hr)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       hr,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)hr;
    _TlgData[2].Size = 4;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_492._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
}
