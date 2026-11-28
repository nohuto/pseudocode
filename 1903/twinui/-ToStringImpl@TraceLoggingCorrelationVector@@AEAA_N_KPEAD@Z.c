/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800AA23C
 * Callers:
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x1800AA208 (-Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z.c)
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1801614D0 (-ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180213180 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803878F0 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 currentIdAndSize,
        char *szCV)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 m_cchCvBaseValue; // rax
  size_t v8; // rdx
  char *v9; // rcx
  int v10; // eax

  v4 = currentIdAndSize >> 63;
  v5 = currentIdAndSize;
  if ( szCV )
  {
    *szCV = 0;
    if ( !memcpy_s(szCV, this->m_MaxCvLengthIncNull, this, WORD2(currentIdAndSize)) )
    {
      if ( (_BYTE)v4 && !v5 )
      {
        szCV[this->m_cchCvBaseValue] = 33;
        szCV[this->m_cchCvBaseValue + 1] = 0;
        return 1;
      }
      m_cchCvBaseValue = this->m_cchCvBaseValue;
      v8 = (unsigned __int8)this->m_MaxCvLengthIncNull - m_cchCvBaseValue;
      v9 = &szCV[m_cchCvBaseValue];
      if ( (_BYTE)v4 )
        v10 = sprintf_s(v9, v8, "%u!", v5);
      else
        v10 = sprintf_s(v9, v8, "%u", v5);
      if ( v10 != -1 )
        return 1;
    }
  }
  return 0;
}
