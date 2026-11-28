/*
 * XREFs of ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180185FC8
 * Callers:
 *     ??0DeflateStream@@QEAA@XZ @ 0x180089E58 (--0DeflateStream@@QEAA@XZ.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180185E18 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059FC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     deflateInit2_ @ 0x1800D4BE8 (deflateInit2_.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall DeflateStream::DeflateInit(DeflateStream *this)
{
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DeflateStream *v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = deflateInit2_(this, 0xFFFFFFFF);
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
  {
    v6 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_18031FBAA,
      v3,
      v4,
      (__int64)&v6);
  }
  if ( v2 == -4 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  if ( v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x8007026ALL);
    JUMPOUT(0x18018606DLL);
  }
}
