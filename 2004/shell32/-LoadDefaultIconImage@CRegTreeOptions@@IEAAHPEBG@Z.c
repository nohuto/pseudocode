/*
 * XREFs of ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x1803A6304
 * Callers:
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1803A6438 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1803A66DC (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractIconExW @ 0x1800936C0 (ExtractIconExW.c)
 *     ImageList_ReplaceIcon @ 0x1800CAA58 (ImageList_ReplaceIcon.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegTreeOptions::LoadDefaultIconImage(HIMAGELIST *this, char *a2)
{
  unsigned int v3; // edi
  int v4; // eax
  HICON IconW; // rax
  int v6; // ebx
  HICON phiconSmall[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 4;
  if ( (int)StringCchCopyW((char *)pszIconFile, 270LL, a2) >= 0 )
  {
    phiconSmall[0] = 0LL;
    v4 = PathParseIconLocationW(pszIconFile);
    if ( pszIconFile[0] )
    {
      v6 = -v4;
      ExtractIconExW(pszIconFile, -v4, 0LL, phiconSmall, 1u);
      IconW = phiconSmall[0];
      if ( phiconSmall[0] )
      {
LABEL_7:
        v3 = ImageList_ReplaceIcon(this[7], -1, IconW);
        DestroyIcon(phiconSmall[0]);
        return v3;
      }
      ExtractIconExW(pszIconFile, v6, phiconSmall, 0LL, 1u);
      IconW = phiconSmall[0];
    }
    else
    {
      IconW = LoadIconW(g_hinst, (LPCWSTR)v4);
      phiconSmall[0] = IconW;
    }
    if ( IconW )
      goto LABEL_7;
  }
  return v3;
}
