/*
 * XREFs of ??$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z @ 0x1802BEC9C
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E2B30 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

int __fastcall NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>(__int64 a1)
{
  _QWORD *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v2 = wil::details::static_lazy<NotesManagerLogging>::get(
         a1,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v3 = (const struct _TlgProvider_t *)v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v8 = 0;
    v6 = a1;
    v7 = 4;
    LODWORD(v2) = TlgWrite(v3, &unk_1804E7AAC, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
