/*
 * XREFs of ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x180255460
 * Callers:
 *     ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180277518 (-_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  _QWORD v11[2]; // [rsp+38h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+7h]
  __int64 v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  __int64 v16; // [rsp+80h] [rbp+1Fh]
  __int64 v17; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+90h] [rbp+2Fh]
  __int64 v19; // [rsp+98h] [rbp+37h]
  __int64 v20; // [rsp+A0h] [rbp+3Fh]

  v11[1] = -2LL;
  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         a1,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v9 = *(const struct _TlgProvider_t **)(v8 + 8);
  if ( *(_DWORD *)v9 > 5u )
  {
    v11[0] = *a1;
    v13 = v11;
    v14 = 8LL;
    v15 = a2;
    v16 = 1LL;
    v17 = a3;
    v18 = 1LL;
    v19 = a4;
    v20 = 1LL;
    LODWORD(v8) = TlgWrite(v9, &unk_1804906F6, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v8;
}
