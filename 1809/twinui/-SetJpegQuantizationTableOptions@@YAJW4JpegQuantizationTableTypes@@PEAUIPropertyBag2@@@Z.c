/*
 * XREFs of ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x1802874B8
 * Callers:
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18028689C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetJpegQuantizationTableOptions(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  SAFEARRAY *v4; // rax
  SAFEARRAY *v5; // rax
  SAFEARRAY *v6; // rcx
  void *ppvData; // [rsp+30h] [rbp-69h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+38h] [rbp-61h] BYREF
  SAFEARRAYBOUND v10; // [rsp+40h] [rbp-59h] BYREF
  __int16 v11; // [rsp+48h] [rbp-51h] BYREF
  SAFEARRAY *psa; // [rsp+50h] [rbp-49h]
  __int16 v13; // [rsp+60h] [rbp-39h]
  SAFEARRAY *v14; // [rsp+68h] [rbp-31h]
  _BYTE v15[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v16; // [rsp+84h] [rbp-15h]
  const wchar_t *v17; // [rsp+90h] [rbp-9h]
  __int16 v18; // [rsp+ACh] [rbp+13h]
  const wchar_t *v19; // [rsp+B8h] [rbp+1Fh]

  if ( (_DWORD)JpegQuantizationTables )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    memset_0(v15, 0, 0x50uLL);
    v17 = L"Luminance";
    v16 = 8195;
    v19 = L"Chrominance";
    v18 = 8195;
    memset_0(&v11, 0, 0x30uLL);
    rgsabound.lLbound = 0;
    rgsabound.cElements = 64;
    v4 = SafeArrayCreate(3u, 1u, &rgsabound);
    v10.lLbound = 0;
    psa = v4;
    v11 = 8195;
    v10.cElements = 64;
    v5 = SafeArrayCreate(3u, 1u, &v10);
    v6 = psa;
    v14 = v5;
    v13 = 8195;
    if ( psa && v5 )
    {
      v3 = SafeArrayAccessData(psa, &ppvData);
      if ( v3 >= 0 )
      {
        memcpy_s(ppvData, 0x100uLL, &unk_1805A61D4, 0x100uLL);
        v3 = SafeArrayUnaccessData(psa);
        if ( v3 >= 0 )
        {
          v3 = SafeArrayAccessData(v14, &ppvData);
          if ( v3 >= 0 )
          {
            memcpy_s(ppvData, 0x100uLL, &unk_1805A62D4, 0x100uLL);
            v3 = SafeArrayUnaccessData(v14);
            if ( v3 >= 0 )
              v3 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int16 *))(*(_QWORD *)a2 + 32LL))(
                     a2,
                     2LL,
                     v15,
                     &v11);
          }
        }
      }
      v5 = v14;
      v6 = psa;
    }
    else
    {
      v3 = -2147024882;
    }
    if ( v6 )
    {
      SafeArrayDestroy(v6);
      v5 = v14;
    }
    if ( v5 )
      SafeArrayDestroy(v5);
  }
  return (unsigned int)v3;
}
