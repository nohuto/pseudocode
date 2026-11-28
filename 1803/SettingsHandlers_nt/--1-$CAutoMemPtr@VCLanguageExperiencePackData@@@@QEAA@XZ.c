/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguageExperiencePackData@@@@QEAA@XZ @ 0x180054270
 * Callers:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CLanguageExperiencePackData>::~CAutoMemPtr<CLanguageExperiencePackData>(__int64 a1)
{
  return CTSmartObj<CLanguageExperiencePackData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
