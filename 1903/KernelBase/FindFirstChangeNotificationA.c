/*
 * XREFs of FindFirstChangeNotificationA @ 0x1800FEE90
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057694 (Basep8BitStringToDynamicUnicodeString.c)
 *     FindFirstChangeNotificationW @ 0x18007F1F0 (FindFirstChangeNotificationW.c)
 */

HANDLE __stdcall FindFirstChangeNotificationA(LPCSTR lpPathName, BOOL bWatchSubtree, DWORD dwNotifyFilter)
{
  HANDLE v6; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return (HANDLE)-1LL;
  v6 = FindFirstChangeNotificationW(UnicodeString.Buffer, bWatchSubtree, dwNotifyFilter);
  RtlFreeUnicodeString(&UnicodeString);
  return v6;
}
