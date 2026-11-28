/*
 * XREFs of ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024C3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewDestroyed(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  CSingleViewShellExperience::ImportanceVectorOptions *p_importanceOptions; // rcx

  p_importanceOptions = &this->m_viewExperience._importanceOptions;
  *((_QWORD *)p_importanceOptions + 2) = 0LL;
  if ( *((_QWORD *)p_importanceOptions + 3) >= 0x10uLL )
    p_importanceOptions = *(CSingleViewShellExperience::ImportanceVectorOptions **)p_importanceOptions;
  *(_BYTE *)p_importanceOptions = 0;
  return 0LL;
}
