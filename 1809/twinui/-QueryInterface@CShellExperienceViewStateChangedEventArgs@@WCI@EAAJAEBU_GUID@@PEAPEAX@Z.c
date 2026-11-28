/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CShellExperienceViewStateChangedEventArgs::QueryInterface(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 40),
           a2,
           a3);
}
