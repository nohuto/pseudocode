/*
 * XREFs of ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1804323D8
 * Callers:
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804310BC (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804310BC (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x180431FE8 (-SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180432560 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

__int64 __fastcall SetPlaceholderReparsePointAndAttributes(wchar_t *a1, bool a2)
{
  int v3; // ebx
  char *v4; // rcx
  HANDLE hObject; // [rsp+50h] [rbp-18h] BYREF

  hObject = 0LL;
  v3 = CreateFileWithUsnSourceInfo(a1, 0x40000000u, 3u, 0LL, 3, 0x200080u, 0LL, 0, 8u, &hObject);
  if ( v3 >= 0 )
  {
    v3 = SetPlaceholderReparsePointByHandle(hObject, a2, 8u);
    if ( v3 >= 0 )
      v3 = SetFileAttributesWithUsnSourceInfoByHandle(hObject, a2 ? 0x1006 : 0, 4102, 8);
  }
  v4 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return (unsigned int)v3;
}
