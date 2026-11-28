/*
 * XREFs of ?GetIids@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C7D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CShellExperienceViewStateChangedEventArgs::GetIids(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 48),
           a2,
           a3);
}
