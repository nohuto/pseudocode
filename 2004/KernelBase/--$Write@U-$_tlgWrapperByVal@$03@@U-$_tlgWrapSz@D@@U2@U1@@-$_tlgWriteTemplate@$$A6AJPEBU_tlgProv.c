/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x1800F0A24
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_1dbeb09656e349488b0f145383fe40f2___::NotifyFailure @ 0x1800F10F0 (wil--details--ThreadFailureCallbackFn__lambda_1dbeb09656e349488b0f145383fe40f2___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_314a2b2f28693f30d9c9ba9eb0603995___::NotifyFailure @ 0x1800F1160 (wil--details--ThreadFailureCallbackFn__lambda_314a2b2f28693f30d9c9ba9eb0603995___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___::NotifyFailure @ 0x1800F11D0 (wil--details--ThreadFailureCallbackFn__lambda_32be0c4cfb360722586609531905d77b___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_511a88a8b5860933233e54584ef69cbd___::NotifyFailure @ 0x1800F1240 (wil--details--ThreadFailureCallbackFn__lambda_511a88a8b5860933233e54584ef69cbd___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_649a03e565c10052c8046fca4e4ec64a___::NotifyFailure @ 0x1800F12B0 (wil--details--ThreadFailureCallbackFn__lambda_649a03e565c10052c8046fca4e4ec64a___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_7517422f26c1636b66ac3c0b67aea5e8___::NotifyFailure @ 0x1800F1320 (wil--details--ThreadFailureCallbackFn__lambda_7517422f26c1636b66ac3c0b67aea5e8___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_803b47d287fb52d80ca29ddb186e5523___::NotifyFailure @ 0x1800F1390 (wil--details--ThreadFailureCallbackFn__lambda_803b47d287fb52d80ca29ddb186e5523___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_a6ffd5e4d944c01e10baec0a07876eb7___::NotifyFailure @ 0x1800F1400 (wil--details--ThreadFailureCallbackFn__lambda_a6ffd5e4d944c01e10baec0a07876eb7___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_ab819a3c8402e2fc2023a8ddc05fe8a8___::NotifyFailure @ 0x1800F1470 (wil--details--ThreadFailureCallbackFn__lambda_ab819a3c8402e2fc2023a8ddc05fe8a8___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_aba55d323bf6000d1438205a8fce64d8___::NotifyFailure @ 0x1800F14E0 (wil--details--ThreadFailureCallbackFn__lambda_aba55d323bf6000d1438205a8fce64d8___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f89265d66d76923a7a5bcbf3563b9e4f___::NotifyFailure @ 0x1800F1550 (wil--details--ThreadFailureCallbackFn__lambda_f89265d66d76923a7a5bcbf3563b9e4f___--NotifyFailure.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180046E98 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        const CHAR **a7,
        __int64 a8)
{
  __int64 v9; // rcx
  const CHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  const CHAR *v13; // rdx
  int v14; // ecx
  _BYTE v16[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h]
  __int64 v18; // [rsp+58h] [rbp-11h]
  const CHAR *v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+6Ch] [rbp+3h]
  const CHAR *v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]
  __int64 v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]

  v25 = a8;
  v9 = -1LL;
  v26 = 4LL;
  v10 = *a7;
  if ( *a7 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v10 = pszBase;
    v12 = 1;
  }
  v23 = v12;
  v22 = v10;
  v24 = 0;
  v13 = *a6;
  if ( *a6 )
  {
    do
      ++v9;
    while ( v13[v9] );
    v14 = v9 + 1;
  }
  else
  {
    v13 = pszBase;
    v14 = 1;
  }
  v17 = a5;
  v19 = v13;
  v20 = v14;
  v21 = 0;
  v18 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_18028A290, a2, a3, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v16);
}
