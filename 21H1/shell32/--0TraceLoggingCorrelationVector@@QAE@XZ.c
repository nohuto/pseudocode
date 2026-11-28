/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x69905848
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69904106 (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x699057F9 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?CRunDlg_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AA29E4 (-CRunDlg_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Make@TelemetryCorrelationVector@@SG?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA36B4 (-Make@TelemetryCorrelationVector@@SG-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x6990589D (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

TraceLoggingCorrelationVector *__thiscall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  UUID Uuid; // [esp+Ch] [ebp-14h] BYREF

  Uuid.Data1 = 0;
  *(_DWORD *)&Uuid.Data2 = 0;
  *((_BYTE *)this + 130) = 65;
  *(_DWORD *)Uuid.Data4 = 0;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  UuidCreate(&Uuid);
  TraceLoggingCorrelationVector::CreateCvFromGuid<12>(
    this,
    Uuid.Data1,
    *(int *)&Uuid.Data2,
    *(int *)Uuid.Data4,
    *(int *)&Uuid.Data4[4]);
  return this;
}
