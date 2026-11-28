/*
 * XREFs of AslLogCallPrintf @ 0x18042CF5C
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18002679C (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x1800268EC (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x180026A10 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x180026D60 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x180027060 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x180027124 (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x180027B60 (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x180027CB0 (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x180027E90 (AslRegistryOpenKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
