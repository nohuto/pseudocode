/*
 * XREFs of AslLogCallPrintf @ 0x1803E2748
 * Callers:
 *     AslEnvBuildBasic @ 0x1803DFE10 (AslEnvBuildBasic.c)
 *     AslEnvExpandStrings @ 0x1803E13C4 (AslEnvExpandStrings.c)
 *     AslEnvExpandStrings2 @ 0x1803E15AC (AslEnvExpandStrings2.c)
 *     AslEnvGetProcessWowInfo @ 0x1803E17BC (AslEnvGetProcessWowInfo.c)
 *     AslpEnvResolveVars @ 0x1803E1AC0 (AslpEnvResolveVars.c)
 *     AslRegistryGetString @ 0x1803E1ED0 (AslRegistryGetString.c)
 *     AslRegistryGetStringExpand @ 0x1803E2098 (AslRegistryGetStringExpand.c)
 *     AslRegistryOpenKey @ 0x1803E22D4 (AslRegistryOpenKey.c)
 *     AslStringDuplicate @ 0x1803E2368 (AslStringDuplicate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall AslLogCallPrintf(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
