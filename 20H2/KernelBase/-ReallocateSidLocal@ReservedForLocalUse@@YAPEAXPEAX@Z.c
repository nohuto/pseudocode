/*
 * XREFs of ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x180115340
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     CopySid @ 0x180011250 (CopySid.c)
 *     LocalAlloc @ 0x1800396A0 (LocalAlloc.c)
 */

HLOCAL __fastcall ReservedForLocalUse::ReallocateSidLocal(PSID pSourceSid, void *a2)
{
  ULONG v3; // esi
  HLOCAL result; // rax
  HLOCAL v5; // rbx

  RtlSetLastWin32Error(0);
  v3 = RtlLengthSid(pSourceSid);
  result = LocalAlloc(0x40u, v3);
  v5 = result;
  if ( result )
  {
    CopySid(v3, result, pSourceSid);
    return v5;
  }
  return result;
}
