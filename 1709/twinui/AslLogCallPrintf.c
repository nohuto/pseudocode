/*
 * XREFs of AslLogCallPrintf @ 0x18049F3C0
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180064FC0 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x1800650F8 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x180065214 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x1800655AC (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x1800658A0 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x180065E88 (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x180066A0C (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x180066B3C (AslStringDuplicate.c)
 *     AslRegistryOpenSubKey @ 0x180066CF8 (AslRegistryOpenSubKey.c)
 *     AslRegistryOpenKey @ 0x180066D78 (AslRegistryOpenKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void AslLogCallPrintf(ASL_LOG_LEVEL LogLevel, const char *Function, unsigned __int64 Line, const char *Format, ...)
{
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, Format);
  if ( g_AslLogPfnVPrintf )
    g_AslLogPfnVPrintf(LogLevel, Function, Line, Format, va);
}
