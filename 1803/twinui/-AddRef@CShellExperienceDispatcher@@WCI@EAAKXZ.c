/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@WCI@EAAKXZ @ 0x180066050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::AddRef(__int64 a1)
{
  return CDeviceActivatedEventArgs::AddRef((CDeviceActivatedEventArgs *)(a1 - 40));
}
