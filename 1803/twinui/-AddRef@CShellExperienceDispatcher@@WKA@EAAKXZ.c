/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@WKA@EAAKXZ @ 0x1800660D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::AddRef(__int64 a1)
{
  return CDeviceActivatedEventArgs::AddRef((CDeviceActivatedEventArgs *)(a1 - 160));
}
