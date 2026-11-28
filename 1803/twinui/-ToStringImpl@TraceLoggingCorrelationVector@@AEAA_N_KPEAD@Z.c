/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800EABA4
 * Callers:
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x1800E4E6C (-Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z.c)
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800EAB20 (-ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801A17B8 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801A2E70 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x180305CA0 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 v8; // rcx
  int v9; // eax
  char *v10; // rcx
  int v11; // eax

  v4 = a2 >> 63;
  v5 = a2;
  if ( !a3 )
    return 0;
  *a3 = 0;
  if ( memcpy_s(a3, *((unsigned __int8 *)this + 130), this, WORD2(a2)) )
    return 0;
  if ( !(_BYTE)v4 || v5 )
  {
    v8 = *((unsigned __int8 *)this + 129);
    v9 = *((unsigned __int8 *)this + 130) - (_DWORD)v8;
    v10 = &a3[v8];
    if ( (_BYTE)v4 )
      v11 = sprintf_s(v10, v9, "%u!", v5);
    else
      v11 = sprintf_s(v10, v9, "%u", v5);
    return v11 != -1;
  }
  a3[*((unsigned __int8 *)this + 129)] = 33;
  a3[*((unsigned __int8 *)this + 129) + 1] = 0;
  return 1;
}
