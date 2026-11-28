/*
 * XREFs of ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x1803C78CC
 * Callers:
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x1803C7820 (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1803C7C88 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x1803B891C (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 */

signed int __fastcall SetFileAttributesWithUsnSourceInfoByHandle(void *a1, int a2, int a3, int a4)
{
  signed int result; // eax
  int v9; // ebx
  __m128i FileInformation; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  int v13; // [rsp+40h] [rbp-38h]

  if ( GetFileInformationByHandleEx(a1, FileBasicInfo, &FileInformation, 0x28u)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v9 = a2 & a3 | v13 & ~a3;
    memset_0(&FileInformation, 0, 0x28uLL);
    v12 = -1LL;
    v11 = -1LL;
    FileInformation = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v13 = v9;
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
