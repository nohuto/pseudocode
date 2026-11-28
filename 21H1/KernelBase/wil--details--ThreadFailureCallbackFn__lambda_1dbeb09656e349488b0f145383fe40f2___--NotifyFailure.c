/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_1dbeb09656e349488b0f145383fe40f2___::NotifyFailure @ 0x1800F10D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x1800F0A04 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_1dbeb09656e349488b0f145383fe40f2___::NotifyFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const GUID **v4; // r8
  const CHAR *v6; // [rsp+40h] [rbp-18h] BYREF
  const CHAR *v7; // [rsp+48h] [rbp-10h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18028A290 > 5 )
  {
    v4 = *(const GUID ***)(a1 + 8);
    v8 = *(_DWORD *)(a2 + 56);
    v6 = *(const CHAR **)(a2 + 40);
    v7 = *(const CHAR **)(a2 + 48);
    v9 = *(_DWORD *)(a2 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      a1,
      byte_1802564A0,
      *v4,
      a4,
      (__int64)&v9,
      &v7,
      &v6,
      (__int64)&v8);
  }
  return 0;
}
