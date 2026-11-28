/*
 * XREFs of ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x1802DAFE8
 * Callers:
 *     ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FE7E0 (-_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

int __fastcall NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+7h]
  __int64 v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  __int64 v16; // [rsp+80h] [rbp+1Fh]
  __int64 v17; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+90h] [rbp+2Fh]
  __int64 v19; // [rsp+98h] [rbp+37h]
  __int64 v20; // [rsp+A0h] [rbp+3Fh]

  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v9 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v9 > 5u )
  {
    v11 = *a1;
    v13 = &v11;
    v14 = 8LL;
    v15 = a2;
    v16 = 1LL;
    v17 = a3;
    v18 = 1LL;
    v19 = a4;
    v20 = 1LL;
    LODWORD(v8) = TlgWrite(v9, &unk_180506E2C, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v8;
}
