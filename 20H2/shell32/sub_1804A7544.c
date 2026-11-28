/*
 * XREFs of sub_1804A7544 @ 0x1804A7544
 * Callers:
 *     sub_1804A6C00 @ 0x1804A6C00 (sub_1804A6C00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A7410 @ 0x1804A7410 (sub_1804A7410.c)
 */

__int64 __fastcall sub_1804A7544(__int64 a1, void *a2, char *a3)
{
  unsigned int v5; // edi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v9; // rcx
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-28h] BYREF

  ObjectInformationLength = 0;
  v5 = -2147467259;
  NtQueryObject(a2, ObjectNameInformation, 0LL, 0, &ObjectInformationLength);
  if ( ObjectInformationLength )
  {
    v6 = (LPCWSTR *)LocalAlloc(0x40u, ObjectInformationLength);
    v7 = v6;
    if ( v6 )
    {
      if ( NtQueryObject(a2, ObjectNameInformation, v6, ObjectInformationLength, 0LL) >= 0 )
      {
        FileNameW = PathFindFileNameW(v7[1]);
        v5 = sub_1804A7410(v9, FileNameW, a3);
      }
      LocalFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
