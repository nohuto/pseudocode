/*
 * XREFs of ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x180008A70
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000A130 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180008AE0 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x18015DAF8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 */

__int64 __fastcall OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 result; // rax
  int v11; // r9d
  int v12; // r10d
  int v13; // r8d
  int v14; // ecx
  int v15; // [rsp+50h] [rbp-18h] BYREF
  int v16; // [rsp+54h] [rbp-14h] BYREF
  int v17; // [rsp+58h] [rbp-10h] BYREF
  int v18; // [rsp+5Ch] [rbp-Ch] BYREF
  int v19; // [rsp+70h] [rbp+8h] BYREF

  result = wil::details::static_lazy<OpenWithLogging>::get(
             a1,
             _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(result + 8) > 5u )
  {
    result = tlgKeywordOn(*(_QWORD *)(result + 8), 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v13 = *(_QWORD *)(a1 + 48) + 8;
      v19 = *a6;
      v14 = *a5;
      v16 = *a4;
      v17 = *a3;
      v18 = *a2;
      v15 = v14;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v12,
               (unsigned int)&unk_1804CA1B8,
               v13,
               v11,
               (__int64)&v18,
               (__int64)&v17,
               (__int64)&v16,
               (__int64)&v15,
               (__int64)&v19);
    }
  }
  return result;
}
