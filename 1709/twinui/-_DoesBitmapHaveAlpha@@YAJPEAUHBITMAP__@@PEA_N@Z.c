/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800CE5B4
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800CE0BC (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbmp, bool *pfHasAlpha)
{
  unsigned int Error; // ebx
  unsigned __int64 v5; // rcx
  int v6; // esi
  char *lpvBits; // rdi
  size_t v8; // rbx
  HDC DC; // r14
  bool v10; // al
  int v11; // edx
  _BYTE *v12; // rcx
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-29h] BYREF
  tagBITMAP bmp; // [rsp+48h] [rbp-21h] BYREF
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-1h] BYREF

  *pfHasAlpha = 0;
  if ( GetObjectW(hbmp, 32, &bmp) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( (Error & 0x80000000) != 0 )
      return Error;
  }
  if ( bmp.bmPlanes == 1 && bmp.bmBitsPixel == 32 )
  {
    v5 = (unsigned int)bmp.bmHeight * (unsigned __int64)(unsigned int)bmp.bmWidth;
    v6 = -1;
    if ( v5 <= 0xFFFFFFFF )
      v6 = bmp.bmHeight * bmp.bmWidth;
    Error = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v5 <= 0xFFFFFFFF )
    {
      if ( is_mul_ok((unsigned int)v6, 4uLL) )
      {
        lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v6);
        if ( lpvBits )
        {
          v8 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v8 = ppMalloc->GetSize(ppMalloc, lpvBits);
            ppMalloc->Release(ppMalloc);
          }
          memset_0(lpvBits, 0, v8);
          DC = GetDC(0LL);
          if ( DC )
          {
            memset_0(&bmi, 0, sizeof(bmi));
            bmi.bmiHeader.biCompression = 0;
            bmi.bmiHeader.biWidth = bmp.bmWidth;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = bmp.bmHeight;
            *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
            if ( GetDIBits(DC, hbmp, 0, bmp.bmHeight, lpvBits, &bmi, 0) )
            {
              Error = 0;
              v10 = 0;
              v11 = 0;
              if ( v6 > 0 )
              {
                v12 = lpvBits + 3;
                do
                {
                  if ( v10 )
                    break;
                  v10 = *v12 != 0;
                  ++v11;
                  v12 += 4;
                }
                while ( v11 < v6 );
              }
              *pfHasAlpha = v10;
            }
            else
            {
              Error = -2147467259;
            }
            ReleaseDC(0LL, DC);
          }
          else
          {
            Error = -2147467259;
          }
          CoTaskMemFree(lpvBits);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return Error;
}
