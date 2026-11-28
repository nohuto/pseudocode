/*
 * XREFs of ?GetInfoFor32BitHBITMAP@@YAJPEAUHBITMAP__@@PEAH1PEAPEAUtagRGBQUAD@@1@Z @ 0x18043BA1C
 * Callers:
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x18043BC7C (-TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     CoTaskMemAlloc_0 @ 0x1800AEE5E (CoTaskMemAlloc_0.c)
 */

__int64 __fastcall GetInfoFor32BitHBITMAP(
        HBITMAP hBitmap,
        int *pcx,
        int *pcy,
        tagRGBQUAD **ppbBuffer,
        unsigned int *pcxRow)
{
  unsigned int v9; // esi
  tagBITMAPINFO *lpbmi; // rbx
  HDC CompatibleDC; // rax
  HDC v12; // rbp
  tagRGBQUAD *lpvBits; // rax
  tagRGBQUAD *v14; // rdi
  int biHeight; // r9d
  char v16; // cl
  int v17; // eax
  int v18; // r10d
  unsigned int v19; // r8d
  int v20; // edx
  __int64 v21; // rax
  unsigned __int8 *v22; // r9
  int v23; // ecx
  int v24; // edx
  unsigned __int8 *v25; // rax

  v9 = -2147024882;
  lpbmi = (tagBITMAPINFO *)LocalAlloc(0x40u, 0x42CuLL);
  if ( lpbmi )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v12 = CompatibleDC;
    if ( CompatibleDC )
    {
      lpbmi->bmiHeader.biSize = 40;
      if ( GetDIBits(CompatibleDC, hBitmap, 0, 0, 0LL, lpbmi, 0) )
      {
        lpvBits = (tagRGBQUAD *)CoTaskMemAlloc_0(lpbmi->bmiHeader.biSizeImage);
        v14 = lpvBits;
        if ( lpvBits )
        {
          biHeight = lpbmi->bmiHeader.biHeight;
          if ( biHeight > 0 )
          {
            biHeight = -biHeight;
            lpbmi->bmiHeader.biHeight = biHeight;
          }
          if ( GetDIBits(v12, hBitmap, 0, -biHeight, lpvBits, lpbmi, 0) )
          {
            v16 = 0;
            v17 = lpbmi->bmiHeader.biWidth * lpbmi->bmiHeader.biBitCount;
            v18 = -lpbmi->bmiHeader.biHeight;
            lpbmi->bmiHeader.biHeight = v18;
            v19 = ((v17 + 7) / 8 + 3) & 0xFFFFFFFC;
            v20 = 0;
            do
            {
              if ( v20 >= v18 )
                break;
              v21 = 0LL;
              v22 = &v14->rgbReserved + v19 * v20;
              do
              {
                if ( v21 >= lpbmi->bmiHeader.biWidth )
                  break;
                if ( *v22 )
                  v16 = 1;
                ++v21;
                v22 += 4;
              }
              while ( !v16 );
              ++v20;
            }
            while ( !v16 );
            if ( !v16 )
            {
              v23 = 0;
              if ( v18 > 0 )
              {
                do
                {
                  v24 = 0;
                  if ( lpbmi->bmiHeader.biWidth > 0 )
                  {
                    v25 = &v14->rgbReserved + v19 * v23;
                    do
                    {
                      *v25 = -1;
                      ++v24;
                      v25 += 4;
                    }
                    while ( v24 < lpbmi->bmiHeader.biWidth );
                  }
                  ++v23;
                }
                while ( v23 < lpbmi->bmiHeader.biHeight );
              }
            }
            *ppbBuffer = v14;
            v14 = 0LL;
            v9 = 0;
            *pcxRow = v19 >> 2;
            *pcx = lpbmi->bmiHeader.biWidth;
            *pcy = lpbmi->bmiHeader.biHeight;
          }
          CoTaskMemFree_0(v14);
        }
      }
      DeleteDC(v12);
    }
    LocalFree(lpbmi);
  }
  return v9;
}
