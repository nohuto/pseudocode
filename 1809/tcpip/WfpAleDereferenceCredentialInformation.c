/*
 * XREFs of WfpAleDereferenceCredentialInformation @ 0x1C0041E40
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0041DA0 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleDereferenceCredentialInformation(volatile signed __int32 *a1)
{
  return _InterlockedAdd(a1, 0xFFFFFFFF) == 0;
}
