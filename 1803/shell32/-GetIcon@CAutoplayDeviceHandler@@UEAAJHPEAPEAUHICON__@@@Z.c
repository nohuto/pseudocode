/*
 * XREFs of ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802B23A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     Shell_GetImageLists @ 0x18008E970 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x1804B4704 (ImageList_GetIcon.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetIcon(char **this, int a2, HICON *a3)
{
  HIMAGELIST *v6; // rdx
  int v7; // eax
  int CachedImageIndexW; // eax
  HIMAGELIST himl[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszIconFile[272]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( this[4] )
  {
    v6 = himl;
    if ( a2 )
      v6 = 0LL;
    Shell_GetImageLists((HIMAGELIST *)((unsigned __int64)himl & -(__int64)(a2 != 0)), v6);
    if ( (int)StringCchCopyW((char *)pszIconFile, 272LL, this[4]) >= 0 )
    {
      v7 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v7, 0);
      *a3 = ImageList_GetIcon(himl[0], CachedImageIndexW, 1u);
    }
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
