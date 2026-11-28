/*
 * XREFs of _lambda_c23031b159ec11ec0297862f729f939d_::operator() @ 0x18041904C
 * Callers:
 *     _lambda_c23031b159ec11ec0297862f729f939d_::_lambda_invoker_cdecl_ @ 0x180418160 (_lambda_c23031b159ec11ec0297862f729f939d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c23031b159ec11ec0297862f729f939d_::operator()(__int64 a1, HWND a2, _QWORD *a3)
{
  unsigned int v5; // edi
  HDC DC; // rax
  HDC v7; // r14
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // r15
  BOOL pfProtected; // [rsp+38h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A8h]
  tagRECT rect; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[528]; // [rsp+288h] [rbp+180h] BYREF

  v18 = -2LL;
  v5 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a2, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(a2);
    v7 = DC;
    if ( DC )
    {
      if ( GetClipBox(DC, &rect) != 1 )
      {
        GetWindowThreadProcessId(a2, &dwProcessId);
        v8 = (char *)OpenProcess(0x410u, 0, dwProcessId);
        v9 = v8;
        if ( v8 && K32GetModuleFileNameExW(v8, 0LL, Filename, 0x104u) )
        {
          v10 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          if ( !PathIsNetworkPathW(Filename) )
          {
            LODWORD(v14) = 260;
            if ( (unsigned int)SHGetFileDescriptionW(Filename, 0LL, 0LL, v21, &v14) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v15,
                (__int64)v21,
                0xFFFFFFFFFFFFFFFFuLL);
              v10 = v15;
            }
          }
          v15 = 0LL;
          v17 = 0LL;
          v16 = 0LL;
          *a3 = v10;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
        if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v9);
      }
      ReleaseDC(a2, v7);
    }
  }
  LOBYTE(v5) = *a3 == 0LL;
  return v5;
}
