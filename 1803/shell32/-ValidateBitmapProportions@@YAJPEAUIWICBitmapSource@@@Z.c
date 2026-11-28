/*
 * XREFs of ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x180450678
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18044FC2C (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ValidateBitmapProportions(struct IWICBitmapSource *a1)
{
  unsigned int v2; // edi
  DWORDLONG v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  unsigned int v7; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v8[3]; // [rsp+24h] [rbp-64h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+30h] [rbp-58h] BYREF

  Buffer.dwLength = 64;
  v2 = 0;
  memset_0(&Buffer.dwMemoryLoad, 0, 0x3CuLL);
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = Buffer.ullAvailPhys / 6;
    if ( Buffer.ullAvailPhys / 6 > 0x20000000 )
      LODWORD(v3) = 0x20000000;
    if ( ((int (__fastcall *)(struct IWICBitmapSource *, unsigned int *, _DWORD *))a1->lpVtbl->GetSize)(a1, &v7, v8) >= 0
      && v7
      && v8[0] )
    {
      v4 = (unsigned int)(GetSystemMetrics(17) << 10) / v8[0];
      v5 = (GetSystemMetrics(16) << 10) / v7;
      if ( v5 <= v4 )
        v5 = (unsigned int)v4;
      if ( (unsigned int)v3 < ((v5 * v8[0]) >> 10) * ((v5 * v7) >> 10) )
        return (unsigned int)-2147024882;
    }
  }
  return v2;
}
