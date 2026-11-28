/*
 * XREFs of ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1801F745C
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1801F77A0 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Convert32bppIWICBitmapSourceToHBITMAP(struct IWICBitmapSource *a1, HBITMAP *a2)
{
  int v4; // ebx
  HBITMAP v5; // rdi
  struct IWICBitmapSourceVtbl *lpVtbl; // r10
  HRESULT (__stdcall *CopyPixels)(IWICBitmapSource *, const WICRect *, UINT, UINT, BYTE *); // rax
  void *ppvBits; // [rsp+30h] [rbp-19h] BYREF
  LONG v10; // [rsp+38h] [rbp-11h] BYREF
  int v11; // [rsp+3Ch] [rbp-Dh] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-9h] BYREF
  BITMAPINFO pbmi; // [rsp+50h] [rbp+7h] BYREF

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, LONG *, int *))a1->lpVtbl->GetSize)(a1, &v10, &v11);
  if ( v4 >= 0 )
  {
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biCompression = 0;
    ppvBits = 0LL;
    pbmi.bmiHeader.biWidth = v10;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = -v11;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v5 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v5 )
    {
      lpVtbl = a1->lpVtbl;
      v12[0] = 0;
      v12[1] = 0;
      CopyPixels = lpVtbl->CopyPixels;
      v12[3] = v11;
      v12[2] = v10;
      v4 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _DWORD *, _QWORD, _QWORD, void *))CopyPixels)(
             a1,
             v12,
             (unsigned int)(4 * v10),
             (unsigned int)(4 * v11 * v10),
             ppvBits);
      if ( v4 < 0 )
        DeleteObject(v5);
      else
        *a2 = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
