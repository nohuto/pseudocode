/*
 * XREFs of PathIsDefaultPictures @ 0x180280594
 * Callers:
 *     SHSetUserPicturePath @ 0x180280B30 (SHSetUserPicturePath.c)
 * Callees:
 *     PathComparePaths @ 0x180092160 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHGetUserPicturePathEx @ 0x180280820 (SHGetUserPicturePathEx.c)
 */

__int64 __fastcall PathIsDefaultPictures(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  unsigned __int64 v4; // [rsp+20h] [rbp-248h]
  unsigned __int64 v5; // [rsp+30h] [rbp-238h]
  WCHAR String2[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = 0;
  LODWORD(v5) = 0;
  LODWORD(v4) = 260;
  if ( (int)SHGetUserPicturePathEx(0LL, v4, 0LL, v5) < 0 )
    return 0LL;
  LOBYTE(v1) = (PathComparePaths(String2, lpString1) & 0xA) != 0;
  return v1;
}
