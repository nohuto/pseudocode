/*
 * XREFs of ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x1804C53EC
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1804C4990 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ValidateBitmapProportions(struct IWICBitmapSource *a1)
{
  unsigned int v2; // edi
  DWORDLONG v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned int v9; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v10[3]; // [rsp+24h] [rbp-64h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+30h] [rbp-58h] BYREF

  Buffer.dwLength = 64;
  v2 = 0;
  memset_0(&Buffer.dwMemoryLoad, 0, 0x3CuLL);
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = Buffer.ullAvailPhys / 6;
    if ( Buffer.ullAvailPhys / 6 > 0x20000000 )
      LODWORD(v3) = 0x20000000;
    if ( ((int (__fastcall *)(struct IWICBitmapSource *, unsigned int *, _DWORD *))a1->lpVtbl->GetSize)(a1, &v9, v10) >= 0
      && v9
      && v10[0] )
    {
      v4 = (unsigned int)(GetSystemMetrics(17) << 10) / v10[0];
      v5 = (GetSystemMetrics(16) << 10) / v9;
      v6 = v5;
      if ( v5 <= v4 )
        v6 = (unsigned int)v4;
      v7 = (v9 * v6) >> 10;
      if ( (unsigned int)v5 <= (unsigned int)v4 )
        v5 = (unsigned int)v4;
      if ( (unsigned int)v3 < ((v10[0] * v5) >> 10) * v7 )
        return (unsigned int)-2147024882;
    }
  }
  return v2;
}
