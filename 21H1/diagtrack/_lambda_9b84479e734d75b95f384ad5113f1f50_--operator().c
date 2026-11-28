/*
 * XREFs of _lambda_9b84479e734d75b95f384ad5113f1f50_::operator() @ 0x1801BFBC4
 * Callers:
 *     wil::details::lambda_call__lambda_9b84479e734d75b95f384ad5113f1f50___::_lambda_call__lambda_9b84479e734d75b95f384ad5113f1f50___ @ 0x1801BEDD0 (wil--details--lambda_call__lambda_9b84479e734d75b95f384ad5113f1f50___--_lambda_call__lambda_9b84.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1801D08DC (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180008240 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_9b84479e734d75b95f384ad5113f1f50_::operator()(__int64 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v2 = (_QWORD *)a1[1];
    v6 = *(_QWORD *)a1[2];
    v7 = (**(__int64 (__fastcall ***)(_QWORD))*v2)(*v2);
    v8 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v3,
      byte_1803243EC,
      v4,
      v5,
      &v8,
      (__int64)&v7,
      (__int64)&v6);
  }
}
