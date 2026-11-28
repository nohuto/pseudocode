/*
 * XREFs of ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x1804319A0
 * Callers:
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x1804318E0 (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x180431D90 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x180421520 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 */

signed int __fastcall SetFileAttributesWithUsnSourceInfoByHandle(void *a1, int a2, int a3, int a4)
{
  signed int result; // eax
  __m128i FileInformation; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+44h] [rbp-34h]

  if ( GetFileInformationByHandleEx(a1, FileBasicInfo, &FileInformation, 0x28u)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v13 = 0;
    v11 = -1LL;
    v10 = -1LL;
    v12 = a2 & a3 | v12 & ~a3;
    FileInformation = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    result = SetUsnSourceInfo(a1, a4);
    if ( result >= 0 )
    {
      if ( SetFileInformationByHandle(a1, FileBasicInfo, &FileInformation, 0x28u) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
