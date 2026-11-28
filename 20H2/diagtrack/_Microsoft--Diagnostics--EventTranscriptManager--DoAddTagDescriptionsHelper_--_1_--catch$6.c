/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch$6 @ 0x1802C8F11
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000D290 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@-$_tlgWriteTemplate@$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx

  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
  {
    v5 = *(_QWORD **)(a2 + 232);
    v6 = v5[1];
    *(_QWORD *)(a2 + 88) = *v5;
    *(_WORD *)(a2 + 96) = v6;
    v7 = *(_QWORD **)(a2 + 224);
    v8 = v7[1];
    *(_QWORD *)(a2 + 64) = *v7;
    *(_WORD *)(a2 + 72) = v8;
    v9 = *(_QWORD *)(a2 + 216);
    v10 = v9;
    if ( *(_QWORD *)(v9 + 24) >= 0x10uLL )
      v10 = *(_QWORD *)v9;
    *(_QWORD *)(a2 + 80) = v10;
    *(_DWORD *)(a2 + 208) = *(_DWORD *)(v9 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
      v9,
      byte_18033424B,
      v3,
      v4,
      a2 + 208,
      (const wchar_t **)(a2 + 80),
      (__int64 *)(a2 + 64),
      (__int64 *)(a2 + 88));
  }
  *(_DWORD *)(a2 + 208) = wil::details::in1diag3::Return_Win32(
                            *(wil::details::in1diag3 **)(a2 + 200),
                            (void *)0x737,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            (const char *)0x10DA);
  return 0LL;
}
