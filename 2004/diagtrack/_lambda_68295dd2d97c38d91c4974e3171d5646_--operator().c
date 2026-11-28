/*
 * XREFs of _lambda_68295dd2d97c38d91c4974e3171d5646_::operator() @ 0x18016DE58
 * Callers:
 *     wil::details::lambda_call__lambda_68295dd2d97c38d91c4974e3171d5646___::_lambda_call__lambda_68295dd2d97c38d91c4974e3171d5646___ @ 0x18016DC44 (wil--details--lambda_call__lambda_68295dd2d97c38d91c4974e3171d5646___--_lambda_call__lambda_6829.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18016F608 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x18016E93C (-MarkDiagTrackInactive@@YAXXZ.c)
 */

void __fastcall lambda_68295dd2d97c38d91c4974e3171d5646_::operator()(int **a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+48h] [rbp+10h] BYREF

  MarkDiagTrackInactive();
  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
  {
    v4 = **a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_18031EE3F,
      v2,
      v3,
      (__int64)&v4);
  }
}
