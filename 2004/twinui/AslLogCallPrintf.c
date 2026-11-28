/*
 * XREFs of AslLogCallPrintf @ 0x1804121F0
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18006E240 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x18006E390 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x18006E4B4 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x18006E804 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x18006EB04 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x18006EBCC (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x18006F460 (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x18006F5AC (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x18006F784 (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x18006F814 (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
