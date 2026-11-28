/*
 * XREFs of ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x180367B70
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x180366E54 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x180241DAC (-HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z.c)
 */

char __fastcall CLinguisticAlternativeGenerator::_IsSafeAlternativeString(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdi
  bool v4; // bl
  CLinguisticAlternativeGenerator *v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = this;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
  }
  else
  {
    LODWORD(v3) = 0;
  }
  v4 = (_DWORD)v3 != 0;
  if ( (_DWORD)v3 && StrCSpnW(a2, asc_180598360) < (int)v3 )
    v4 = 0;
  if ( v4 )
  {
    if ( (_DWORD)v3 == 1 && (unsigned __int16)(*a2 - 8528) <= 0x3Fu )
      v4 = 0;
    if ( v4
      && (int)CScriptAutoDetection::HasSpecialScript(
                (PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection,
                a2,
                (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v6,
                0LL,
                &v7) >= 0 )
    {
      return (_DWORD)v6 != 0 && v4;
    }
  }
  return v4;
}
