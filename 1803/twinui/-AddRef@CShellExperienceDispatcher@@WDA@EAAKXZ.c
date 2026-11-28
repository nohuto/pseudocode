/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@WDA@EAAKXZ @ 0x180066060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::AddRef(__int64 a1)
{
  return CDeviceActivatedEventArgs::AddRef((CDeviceActivatedEventArgs *)(a1 - 48));
}
