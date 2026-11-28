/*
 * XREFs of sub_180573F64 @ 0x180573F64
 * Callers:
 *     sub_180271A6C @ 0x180271A6C (sub_180271A6C.c)
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     sub_1805740C8 @ 0x1805740C8 (sub_1805740C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180573F64(PWSTR pszPathOut)
{
  int v2; // ebx
  __int64 v3; // rcx
  ULONG pulNumLanguages[2]; // [rsp+28h] [rbp-E0h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+30h] [rbp-D8h] BYREF
  PCWSTR pszMore[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+58h] [rbp-B0h] BYREF

  pszMore[3] = (PCWSTR)-2LL;
  v2 = sub_1805740C8(pszPathIn);
  if ( v2 >= 0 )
  {
    memset(pszMore, 0, 24);
    pulNumLanguages[1] = 0;
    pulNumLanguages[0] = 0;
    if ( GetUserPreferredUILanguages(8u, &pulNumLanguages[1], 0LL, pulNumLanguages) || (v2 = sub_180036360(), v2 >= 0) )
    {
      pwszLanguagesBuffer = 0LL;
      v2 = sub_1800A6EE0(v3, 1u, pulNumLanguages[0], &pwszLanguagesBuffer);
      if ( v2 >= 0 )
      {
        if ( GetUserPreferredUILanguages(8u, &pulNumLanguages[1], pwszLanguagesBuffer, pulNumLanguages)
          || (v2 = sub_180036360(), v2 >= 0) )
        {
          v2 = sub_180064BA0((__int64)pszMore, (__int64)pwszLanguagesBuffer, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v2 >= 0 )
            v2 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore[0]);
        }
      }
      sub_18011D8E0((void **)&pwszLanguagesBuffer);
    }
    sub_18003E040((void **)pszMore);
  }
  return (unsigned int)v2;
}
