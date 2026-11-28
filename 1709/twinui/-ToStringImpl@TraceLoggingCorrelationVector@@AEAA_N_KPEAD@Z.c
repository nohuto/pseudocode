/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1801ACA8C
 * Callers:
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801AD890 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18024B77C (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18024BD84 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18024CD80 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 currentIdAndSize,
        char *szCV)
{
  int v4; // esi
  bool result; // al

  v4 = currentIdAndSize;
  result = szCV
        && (*szCV = 0, !memcpy_s(szCV, this->m_MaxCvLength, this, WORD2(currentIdAndSize)))
        && sprintf_s(&szCV[this->m_cchCvBaseValue], this->m_MaxCvLength - this->m_cchCvBaseValue, "%u", v4) != -1;
  return result;
}
