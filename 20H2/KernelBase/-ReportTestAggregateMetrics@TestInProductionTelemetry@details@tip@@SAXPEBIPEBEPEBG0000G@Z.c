/*
 * XREFs of ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z @ 0x1800AD670
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800ACF78 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperArray@$03@@U?$_tlgWrapperArray@$00@@U?$_tlgWrapperArray@$01@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperArray@$03@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$01@@4444@Z @ 0x180001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperArray@$03@@U-$_tlgWrapperArray@$00@@U-$_tlgWrapp.c)
 *     ?Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AC754 (-Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall tip::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
        const unsigned int *a1,
        const unsigned __int8 *a2,
        const unsigned __int16 *a3,
        const unsigned int *a4,
        const unsigned int *a5,
        const unsigned int *a6,
        const unsigned int *a7,
        unsigned __int16 a8)
{
  __int64 v12; // r8
  __int64 v13; // r9
  const struct _tlgProvider_t *v14; // r10
  __int64 v15; // [rsp+68h] [rbp-49h] BYREF
  __int64 v16; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int16 v17; // [rsp+78h] [rbp-39h]
  __int64 v18; // [rsp+80h] [rbp-31h] BYREF
  unsigned __int16 v19; // [rsp+88h] [rbp-29h]
  __int64 v20; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int16 v21; // [rsp+98h] [rbp-19h]
  __int64 v22; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int16 v23; // [rsp+A8h] [rbp-9h]
  __int64 v24; // [rsp+B0h] [rbp-1h] BYREF
  unsigned __int16 v25; // [rsp+B8h] [rbp+7h]
  __int64 v26; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned __int16 v27; // [rsp+C8h] [rbp+17h]
  __int64 v28; // [rsp+D0h] [rbp+1Fh] BYREF
  unsigned __int16 v29; // [rsp+D8h] [rbp+27h]

  v14 = tip::details::TestInProductionTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v14 > 5u
    && (*((_QWORD *)v14 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v14 + 3) & 0x800000000000LL) == *((_QWORD *)v14 + 3) )
  {
    v16 = (__int64)a7;
    v18 = (__int64)a6;
    v20 = (__int64)a5;
    v17 = a8;
    v19 = a8;
    v21 = a8;
    v23 = a8;
    v25 = a8;
    v27 = a8;
    v29 = a8;
    v22 = (__int64)a4;
    v24 = (__int64)a3;
    v26 = (__int64)a2;
    v28 = (__int64)a1;
    v15 = 50331648LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperArray<4>,_tlgWrapperArray<1>,_tlgWrapperArray<2>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>,_tlgWrapperArray<4>>(
      (int)v14,
      (int)&unk_1802825FF,
      v12,
      v13,
      (__int64)&v15,
      &v28,
      &v26,
      &v24,
      &v22,
      &v20,
      &v18,
      &v16);
  }
}
