/*
 * XREFs of _lambda_c23031b159ec11ec0297862f729f939d_::operator() @ 0x18044C7E0
 * Callers:
 *     _lambda_c23031b159ec11ec0297862f729f939d_::_lambda_invoker_cdecl_ @ 0x18044BD40 (_lambda_c23031b159ec11ec0297862f729f939d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180133560 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall lambda_c23031b159ec11ec0297862f729f939d_::operator()(__int64 a1, HWND a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  HDC DC; // rax
  HDC v7; // rdi
  HANDLE v8; // rax
  __int64 v9; // rsi
  BOOL pfProtected; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  tagRECT rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[528]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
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
        v8 = OpenProcess(0x410u, 0, dwProcessId);
        CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&hProcess, (__int64)v8);
        if ( hProcess && K32GetModuleFileNameExW(hProcess, 0LL, Filename, 0x104u) )
        {
          v15 = 0LL;
          v9 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          if ( !PathIsNetworkPathW(Filename) )
          {
            v13 = 260;
            if ( (unsigned int)SHGetFileDescriptionW(Filename, 0LL, 0LL, v20, &v13) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v15,
                (__int64)v20,
                0xFFFFFFFFFFFFFFFFuLL);
              v9 = v15;
            }
          }
          v15 = 0LL;
          v17 = 0LL;
          v16 = 0LL;
          *a3 = v9;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
      }
      ReleaseDC(a2, v7);
    }
  }
  LOBYTE(v4) = *a3 == 0LL;
  return v4;
}
