/*
 * XREFs of ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x1800F2BA0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     LocalAlloc @ 0x180026DC0 (LocalAlloc.c)
 *     CopySid @ 0x180038450 (CopySid.c)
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
