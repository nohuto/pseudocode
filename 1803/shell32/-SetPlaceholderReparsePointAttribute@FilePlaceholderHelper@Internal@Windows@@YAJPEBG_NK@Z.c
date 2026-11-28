/*
 * XREFs of ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1803C7D5C
 * Callers:
 *     SHELL32_SetPlaceholderReparsePointAttribute2 @ 0x18022CCA0 (SHELL32_SetPlaceholderReparsePointAttribute2.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803C6D4C (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x1803C7DF8 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  char v3; // si
  int v4; // eax
  char *v5; // rbx
  unsigned int v6; // edi
  HANDLE hObject; // [rsp+40h] [rbp-18h] BYREF

  hObject = 0LL;
  v3 = (char)a2;
  v4 = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(this, 0x40000000u, 3u, 0LL, 3u, 0, a3, &hObject);
  v5 = (char *)hObject;
  v6 = v4;
  if ( v4 >= 0 )
    v6 = SetPlaceholderReparsePointByHandle(hObject, v3, 0);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return v6;
}
