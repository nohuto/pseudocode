/*
 * XREFs of ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180343D08
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18034BA30 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18034C690 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18034DCA4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18034E480 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

char __fastcall ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR **a4)
{
  __int64 v8; // rax
  const WCHAR *v9; // rdx
  TraceLoggingHProvider v10; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-58h]
  int v14; // [rsp+58h] [rbp-50h]
  int v15; // [rsp+5Ch] [rbp-4Ch]
  __int64 v16; // [rsp+60h] [rbp-48h]
  int v17; // [rsp+68h] [rbp-40h]
  int v18; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v19[16]; // [rsp+70h] [rbp-38h] BYREF

  v8 = wil::details::static_lazy<ClickNoteLogging>::get(
         a1,
         lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      v15 = 0;
      v18 = 0;
      v9 = *a4;
      v13 = a2;
      v14 = 1;
      v16 = a3;
      v17 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v9);
      LOBYTE(v8) = TlgWrite(
                     v10,
                     &unk_1804F4EC5,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
