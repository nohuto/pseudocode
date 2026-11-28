/*
 * XREFs of AslLogCallPrintf @ 0x18044727C
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18004EAE4 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x18004EC34 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x18004ED58 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x18004F0A8 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x18004F3A8 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x18004F46C (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x18004FD20 (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x18004FE70 (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x18005003C (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x1800500CC (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void AslLogCallPrintf(ASL_LOG_LEVEL LogLevel, const char *Function, unsigned __int64 Line, const char *Format, ...)
{
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, Format);
  if ( g_AslLogPfnVPrintf )
    g_AslLogPfnVPrintf(LogLevel, Function, Line, Format, va);
}
