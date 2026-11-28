/*
 * XREFs of ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180014388
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18001F8D0 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180014410 (-CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     CalcBitsOffsetInDIB @ 0x1803D38A8 (CalcBitsOffsetInDIB.c)
 */

__int64 __fastcall CreateThumbnailFromClipboardProperty(
        const struct tagPROPVARIANT *a1,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  unsigned int v4; // ebx
  LARGE_INTEGER hVal; // rcx
  __int64 v6; // r8
  struct PACKEDMETA *v7; // r10
  CHAR *v9; // r10

  *a3 = 0LL;
  v4 = -2147221398;
  if ( a1->vt == 71 )
  {
    hVal = a1->hVal;
    if ( *(_DWORD *)(hVal.QuadPart + 4) == -1 )
    {
      v6 = *(_QWORD *)(hVal.QuadPart + 8);
      if ( (unsigned int)(*(_DWORD *)hVal.QuadPart - 4) > 4 )
      {
        v7 = (struct PACKEDMETA *)(v6 + 4);
        if ( *(_DWORD *)v6 == 3 )
        {
          return (unsigned int)CreateMetaFileFromClipboardProperty(v7, *(_DWORD *)hVal.QuadPart - 8, a2, a3);
        }
        else if ( *(_DWORD *)v6 == 8
               && *(_DWORD *)v7 == 40
               && CalcBitsOffsetInDIB((struct tagBITMAPINFO *)(v6 + 4))
               && (unsigned int)ConvertDIBSECTIONToThumbnail(v9) )
        {
          return 0;
        }
      }
    }
  }
  return v4;
}
