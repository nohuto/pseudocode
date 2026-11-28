/*
 * XREFs of _lambda_c23031b159ec11ec0297862f729f939d_::operator() @ 0x18044D140
 * Callers:
 *     _lambda_c23031b159ec11ec0297862f729f939d_::_lambda_invoker_cdecl_ @ 0x18044C6B0 (_lambda_c23031b159ec11ec0297862f729f939d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall lambda_c23031b159ec11ec0297862f729f939d_::operator()(HWND__ *hwndEnum, HWND lParam, wchar_t **a3)
{
  unsigned int v4; // ebx
  HDC DC; // rax
  HDC v7; // rdi
  unsigned __int8 *v8; // rax
  wchar_t *pszStringData; // rsi
  int fProtected; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int dwPID; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int cchFileDescription; // [rsp+38h] [rbp-C8h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szModulePath[264]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t szName[264]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  fProtected = 0;
  DRMIsWindowProtected(lParam, &fProtected);
  if ( fProtected )
  {
    DC = GetDC(lParam);
    v7 = DC;
    if ( DC )
    {
      if ( GetClipBox(DC, &rc) != 1 )
      {
        GetWindowThreadProcessId(lParam, &dwPID);
        v8 = (unsigned __int8 *)OpenProcess(0x410u, 0, dwPID);
        CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v8);
        if ( shProcess._obj && K32GetModuleFileNameExW(shProcess._obj, 0LL, szModulePath, 0x104u) )
        {
          memset(&spszAppName, 0, sizeof(spszAppName));
          pszStringData = 0LL;
          if ( !PathIsNetworkPathW(szModulePath) )
          {
            cchFileDescription = 260;
            if ( (unsigned int)SHGetFileDescriptionW(szModulePath, 0LL, 0LL, szName, &cchFileDescription) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszAppName,
                szName,
                0xFFFFFFFFFFFFFFFFuLL);
              pszStringData = spszAppName._pszStringData;
            }
          }
          memset(&spszAppName, 0, sizeof(spszAppName));
          *a3 = pszStringData;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
        }
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
      }
      ReleaseDC(lParam, v7);
    }
  }
  LOBYTE(v4) = *a3 == 0LL;
  return v4;
}
