/*
 * XREFs of ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x1804323BC
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180430CF8 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x180421520 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180431F18 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

signed int __fastcall Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(
        Windows::Internal::FilePlaceholderHelper *this,
        void *a2,
        int a3)
{
  int v3; // edi
  signed int result; // eax
  char v6; // bl
  _DWORD FileInformation[2]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (int)a2;
  result = SetUsnSourceInfo(this, a3);
  if ( result >= 0 )
  {
    v6 = 1;
    if ( (unsigned int)(v3 - 1) <= 1 || v3 == 4 && GetLastError() != 183 )
    {
      return SetPlaceholderReparsePointByHandle(this, 1u, 0);
    }
    else if ( GetFileInformationByHandleEx(this, FileAttributeTagInfo, FileInformation, 8u)
           || (result = ResultFromKnownLastError(), result >= 0) )
    {
      if ( (FileInformation[0] & 0x400) == 0 || FileInformation[1] == -2147483627 )
        v6 = 0;
      return v6 != 0 ? 0x80070032 : 0;
    }
  }
  return result;
}
