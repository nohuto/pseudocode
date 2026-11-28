/*
 * XREFs of sub_180348380 @ 0x180348380
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18055AE44 @ 0x18055AE44 (sub_18055AE44.c)
 */

__int64 __fastcall sub_180348380(__int64 a1, int a2, _QWORD *a3)
{
  HIMAGELIST *v6; // rdx
  int v7; // eax
  unsigned int CachedImageIndexW; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszIconFile[272]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = (HIMAGELIST *)v10;
    if ( a2 )
      v6 = 0LL;
    Shell_GetImageLists((HIMAGELIST *)((unsigned __int64)v10 & -(__int64)(a2 != 0)), v6);
    if ( (int)sub_180055790(pszIconFile, 272LL, *(_QWORD *)(a1 + 32)) >= 0 )
    {
      v7 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v7, 0);
      *a3 = sub_18055AE44(v10[0], CachedImageIndexW, 1LL);
    }
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
