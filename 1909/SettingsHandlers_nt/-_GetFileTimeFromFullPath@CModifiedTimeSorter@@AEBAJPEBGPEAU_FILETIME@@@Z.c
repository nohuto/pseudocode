/*
 * XREFs of ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x1801E01BC
 * Callers:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x1801DFE58 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DBC9C (-ResultFromKnownLastError@@YAJXZ.c)
 */

int __fastcall CModifiedTimeSorter::_GetFileTimeFromFullPath(
        CModifiedTimeSorter *this,
        const WCHAR *a2,
        struct _FILETIME *a3)
{
  int result; // eax
  struct _FILETIME v5; // rcx
  _BYTE FileInformation[20]; // [rsp+20h] [rbp-38h] BYREF
  struct _FILETIME v7; // [rsp+34h] [rbp-24h]

  if ( GetFileAttributesExW(a2, GetFileExInfoStandard, FileInformation) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
    {
      v5 = 0LL;
      goto LABEL_6;
    }
  }
  v5 = v7;
LABEL_6:
  *a3 = v5;
  return result;
}
