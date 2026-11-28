/*
 * XREFs of sub_1803FDC8C @ 0x1803FDC8C
 * Callers:
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FB990 @ 0x1803FB990 (sub_1803FB990.c)
 *     sub_1803FBAD0 @ 0x1803FBAD0 (sub_1803FBAD0.c)
 *     sub_1803FC3A0 @ 0x1803FC3A0 (sub_1803FC3A0.c)
 *     sub_1803FC400 @ 0x1803FC400 (sub_1803FC400.c)
 *     sub_1803FC540 @ 0x1803FC540 (sub_1803FC540.c)
 *     sub_1803FC610 @ 0x1803FC610 (sub_1803FC610.c)
 *     sub_1803FC650 @ 0x1803FC650 (sub_1803FC650.c)
 *     sub_1803FC950 @ 0x1803FC950 (sub_1803FC950.c)
 *     sub_1803FD680 @ 0x1803FD680 (sub_1803FD680.c)
 *     sub_1803FDD60 @ 0x1803FDD60 (sub_1803FDD60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 */

int __fastcall sub_1803FDC8C(__int64 a1, const WCHAR *a2, int a3, int a4, int a5, char a6, int a7)
{
  int result; // eax
  __int64 v11; // rcx
  bool v12; // sf
  UINT32 packagePublisherIdLength; // [rsp+40h] [rbp-108h] BYREF
  UINT32 packageNameLength[3]; // [rsp+44h] [rbp-104h] BYREF
  WCHAR packagePublisherId[56]; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR packageName[56]; // [rsp+C0h] [rbp-88h] BYREF

  packageNameLength[0] = 51;
  packagePublisherIdLength = 51;
  result = PackageNameAndPublisherIdFromFamilyName(
             a2,
             packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
    return sub_1803FD8C4(v11, 0LL, a2, a3, a4, a5, a6, a7);
  return result;
}
