/*
 * XREFs of FileTimeToVariantTime @ 0x1801BA534
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801AE1A4 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x1800DF974 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall FileTimeToVariantTime(FILETIME *a1, _OWORD *a2)
{
  __int64 result; // rax
  _FILETIME LocalFileTime; // [rsp+20h] [rbp-18h] BYREF

  FileTimeToLocalFileTime(a1, &LocalFileTime);
  if ( a1->dwLowDateTime + ((unsigned __int64)a1->dwHighDateTime << 32)
    && LocalFileTime.dwLowDateTime + ((unsigned __int64)LocalFileTime.dwHighDateTime << 32) != 119600064000000000LL )
  {
    return ConvertTimeHelper(a1, 513LL, a2, 0x203u);
  }
  result = 0LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
