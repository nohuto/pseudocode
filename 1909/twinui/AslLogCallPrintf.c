/*
 * XREFs of AslLogCallPrintf @ 0x18044690C
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180043A70 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x180043BC0 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x180043CE4 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x180044034 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x180044334 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x1800443F8 (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x180044CAC (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x180044DFC (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x180044FC8 (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x180045058 (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
