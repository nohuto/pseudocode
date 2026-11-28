/*
 * XREFs of AslLogCallPrintf @ 0x180412B30
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18006F720 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x18006F870 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x18006F994 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x18006FCE4 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x18006FFE4 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x1800700AC (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x180070940 (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x180070A8C (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x180070C64 (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x180070CF4 (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
