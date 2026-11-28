/*
 * XREFs of ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x1804338C0
 * Callers:
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x180432A4C (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18024448C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x180433980 (-SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z.c)
 */

__int64 __fastcall SetFileAttributesWithUsnSourceInfo(
        const unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  HANDLE FileW; // rax
  signed int v7; // eax
  char *v8; // rbx
  unsigned int v9; // edi
  HANDLE hObject; // [rsp+40h] [rbp-28h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x180u, 0, 0LL, 3u, 0x2200000u, 0LL);
  v7 = ResultFromWin32Handle(FileW, &hObject);
  v8 = (char *)hObject;
  v9 = v7;
  if ( v7 >= 0 )
    v9 = SetFileAttributesWithUsnSourceInfoByHandle(hObject, a2, 1u, a4);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  return v9;
}
