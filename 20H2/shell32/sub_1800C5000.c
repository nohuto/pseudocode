/*
 * XREFs of sub_1800C5000 @ 0x1800C5000
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_1800C5000(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  char v3; // bl
  FILETIME FileTime2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE FileInformation[20]; // [rsp+28h] [rbp-40h] BYREF
  FILETIME FileTime1; // [rsp+3Ch] [rbp-2Ch] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 40) )
    {
      FileTime2 = *(FILETIME *)(v2 + 560);
      if ( GetFileAttributesExW(a2, GetFileExInfoStandard, FileInformation) )
        return CompareFileTime(&FileTime1, &FileTime2) > 0;
    }
  }
  return v3;
}
