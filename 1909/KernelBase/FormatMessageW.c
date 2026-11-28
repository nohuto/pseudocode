/*
 * XREFs of FormatMessageW @ 0x180036360
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800C15C4 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     NlsEventDataDescCreate @ 0x1800CDC70 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800E78AC (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     BaseDllFormatMessage @ 0x1800363A4 (BaseDllFormatMessage.c)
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
