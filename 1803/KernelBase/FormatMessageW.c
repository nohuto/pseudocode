/*
 * XREFs of FormatMessageW @ 0x180037C40
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800AC2BC (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     NlsEventDataDescCreate @ 0x1800B8050 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800D80FC (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 */

DWORD __stdcall FormatMessageW(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  return BaseDllFormatMessage(0LL, dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, Arguments);
}
