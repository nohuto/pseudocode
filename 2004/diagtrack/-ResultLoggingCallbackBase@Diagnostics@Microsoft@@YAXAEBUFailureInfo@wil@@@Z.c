/*
 * XREFs of ?ResultLoggingCallbackBase@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180136378
 * Callers:
 *     ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180127630 (-ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U?$_tlgWrapSz@_W@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444AEBU?$_tlgWrapSz@_W@@33@Z @ 0x180001F38 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U-$_tlgWrapSz@_W@@U1@U1@@-$_tlgWr.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallbackBase(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  const wchar_t *v3; // rcx
  const wchar_t *v4; // rax
  bool v5; // zf
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+74h] [rbp+2Bh] BYREF
  const wchar_t *v12; // [rsp+78h] [rbp+2Fh] BYREF
  const wchar_t *v13; // [rsp+80h] [rbp+37h] BYREF
  const wchar_t *v14; // [rsp+88h] [rbp+3Fh] BYREF
  const wchar_t *v15; // [rsp+90h] [rbp+47h] BYREF
  int v16; // [rsp+B8h] [rbp+6Fh] BYREF
  DWORD CurrentThreadId; // [rsp+C0h] [rbp+77h] BYREF
  int v18; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( *(_DWORD *)&CallbackContext && (_DWORD)qword_18037A250 && (unsigned int)qword_18037A258 == qword_18037A258 )
  {
    v3 = word_1802F186A;
    v4 = word_1802F186A;
    if ( *((_QWORD *)this + 5) )
      v4 = (const wchar_t *)*((_QWORD *)this + 5);
    v5 = *((_QWORD *)this + 4) == 0LL;
    v12 = v4;
    v6 = word_1802EBAA0;
    if ( !v5 )
      v3 = (const wchar_t *)*((_QWORD *)this + 4);
    v5 = *((_QWORD *)this + 2) == 0LL;
    v13 = v3;
    if ( !v5 )
      v6 = (const wchar_t *)*((_QWORD *)this + 2);
    v14 = v6;
    v16 = *((_DWORD *)this + 1);
    CurrentThreadId = GetCurrentThreadId();
    v18 = *((_DWORD *)this + 15);
    v10 = *(_DWORD *)this;
    v11 = *((_DWORD *)this + 14);
    v15 = (const wchar_t *)*((_QWORD *)this + 6);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v7,
      (int)&unk_180321BED,
      v8,
      v9,
      &v15,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v18,
      (__int64)&CurrentThreadId,
      (__int64)&v16,
      &v14,
      &v13,
      &v12);
  }
}
