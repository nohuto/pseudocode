/*
 * XREFs of __tailMerge_WININET_dll @ 0x1800F1057
 * Callers:
 *     __imp_load_InternetSetOptionW @ 0x1800F104B (__imp_load_InternetSetOptionW.c)
 *     __imp_load_HttpOpenRequestW @ 0x1800F10D0 (__imp_load_HttpOpenRequestW.c)
 *     __imp_load_HttpSendRequestW @ 0x1800F10DC (__imp_load_HttpSendRequestW.c)
 *     __imp_load_HttpQueryInfoW @ 0x1800F10E8 (__imp_load_HttpQueryInfoW.c)
 *     __imp_load_InternetCloseHandle @ 0x1800F10F4 (__imp_load_InternetCloseHandle.c)
 *     __imp_load_InternetReadFile @ 0x1800F1100 (__imp_load_InternetReadFile.c)
 *     __imp_load_InternetGetCookieEx2 @ 0x1800F110C (__imp_load_InternetGetCookieEx2.c)
 *     __imp_load_InternetFreeCookies @ 0x1800F1118 (__imp_load_InternetFreeCookies.c)
 *     __imp_load_InternetSetCookieEx2 @ 0x1800F1124 (__imp_load_InternetSetCookieEx2.c)
 *     __imp_load_HttpAddRequestHeadersW @ 0x1800F1130 (__imp_load_HttpAddRequestHeadersW.c)
 *     __imp_load_InternetOpenW @ 0x1800F113C (__imp_load_InternetOpenW.c)
 *     __imp_load_InternetConnectW @ 0x1800F1148 (__imp_load_InternetConnectW.c)
 *     __imp_load_FindFirstUrlCacheGroup @ 0x1800F1154 (__imp_load_FindFirstUrlCacheGroup.c)
 *     __imp_load_GetUrlCacheGroupAttributeW @ 0x1800F1160 (__imp_load_GetUrlCacheGroupAttributeW.c)
 *     __imp_load_FindNextUrlCacheGroup @ 0x1800F116C (__imp_load_FindNextUrlCacheGroup.c)
 *     __imp_load_FindCloseUrlCache @ 0x1800F1178 (__imp_load_FindCloseUrlCache.c)
 *     __imp_load_DeleteUrlCacheGroup @ 0x1800F1184 (__imp_load_DeleteUrlCacheGroup.c)
 *     __imp_load_CreateUrlCacheEntryW @ 0x1800F1190 (__imp_load_CreateUrlCacheEntryW.c)
 *     __imp_load_InternetCrackUrlW @ 0x1800F119C (__imp_load_InternetCrackUrlW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WININET_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WININET_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
