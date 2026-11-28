/*
 * XREFs of ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x1803DE388
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1803DDB68 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18019B2C4 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Mtc_ValidateFileSize(const WCHAR *a1)
{
  HANDLE FileW; // rax
  signed int Error; // edi
  char *v3; // rbx
  HANDLE hFile; // [rsp+70h] [rbp+18h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  v3 = (char *)hFile;
  if ( Error < 0 )
    goto LABEL_10;
  hFile = 0LL;
  if ( GetFileSizeEx(v3, (PLARGE_INTEGER)&hFile) )
  {
    Error = 0;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_2ab375ff89cc3a2b4f1ed96668ca9564_Traceguids,
        Error);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( (__int64)hFile > 0x100000 )
  {
    Error = -2147024673;
    goto LABEL_10;
  }
  if ( (__int64)hFile <= 0 )
    Error = -2147020590;
  if ( Error < 0 )
    goto LABEL_10;
LABEL_14:
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  return (unsigned int)Error;
}
