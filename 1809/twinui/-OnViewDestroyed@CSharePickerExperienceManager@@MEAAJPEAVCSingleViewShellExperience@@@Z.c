/*
 * XREFs of ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FA9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewDestroyed(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 520);
  v2[2] = 0LL;
  if ( v2[3] >= 0x10uLL )
    v2 = (_QWORD *)*v2;
  *(_BYTE *)v2 = 0;
  return 0LL;
}
