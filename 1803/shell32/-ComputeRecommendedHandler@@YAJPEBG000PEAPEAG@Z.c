/*
 * XREFs of ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1802B0F70
 * Callers:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1802B67E0 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x1802B0CAC (-Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z.c)
 */

__int64 __fastcall ComputeRecommendedHandler(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v8; // ebx
  signed int LastError; // eax
  signed int v10; // eax
  __int64 v11; // rdx
  signed int v12; // eax
  __int64 v13; // rdi
  signed int v14; // eax
  unsigned __int16 *v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  WCHAR *v19; // rcx
  char *v20; // rax
  __int64 v21; // r9
  WCHAR v22; // r10
  WCHAR *v23; // rax
  __int64 v24; // r8
  WCHAR *v25; // rcx
  char *v26; // rsi
  __int64 v27; // rax
  WCHAR v28; // dx
  WCHAR *v29; // rax
  unsigned __int16 *v30; // rdi
  unsigned __int16 *v32; // [rsp+30h] [rbp-71h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-69h] BYREF
  LPWSTR v34; // [rsp+40h] [rbp-61h] BYREF
  DWORD v35[2]; // [rsp+48h] [rbp-59h]
  __int64 v36; // [rsp+50h] [rbp-51h]
  HCRYPTHASH phHash; // [rsp+58h] [rbp-49h] BYREF
  DWORD pdwDataLen; // [rsp+60h] [rbp-41h] BYREF
  HCRYPTPROV phProv; // [rsp+68h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+70h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+78h] [rbp-29h]
  __int64 v42; // [rsp+80h] [rbp-21h]
  BYTE pbData[32]; // [rsp+88h] [rbp-19h] BYREF

  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v42 = 0LL;
  *a5 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &lpsz,
         (__int64)a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, (__int64)a2);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      phProv = 0LL;
      if ( !CryptAcquireContextW(
              &phProv,
              0LL,
              L"Microsoft Enhanced RSA and AES Cryptographic Provider",
              0x18u,
              0xF0000000) )
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v8 >= 0 )
      {
        phHash = 0LL;
        if ( !CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
        {
          v10 = GetLastError();
          v8 = v10;
          if ( v10 > 0 )
            v8 = (unsigned __int16)v10 | 0x80070000;
        }
        if ( v8 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          if ( !CryptHashData(phHash, (const BYTE *)lpsz, 2 * cchLength[0], 0) )
          {
            v12 = GetLastError();
            v8 = v12;
            if ( v12 > 0 )
              v8 = (unsigned __int16)v12 | 0x80070000;
          }
          pdwDataLen = 32;
          v13 = 2LL;
          if ( v8 >= 0 && !CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v14 = GetLastError();
            v8 = v14;
            if ( v14 > 0 )
              v8 = (unsigned __int16)v14 | 0x80070000;
          }
          v32 = 0LL;
          v15 = 0LL;
          if ( v8 >= 0 )
          {
            v16 = Base32EncodeHandlerName(pbData, v11, (char **)&v32, &v33);
            v15 = v32;
            v8 = v16;
          }
          v34 = 0LL;
          *(_QWORD *)v35 = 0LL;
          v36 = 0LL;
          if ( v8 >= 0 )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v34,
                   (__int64)v15,
                   0xFFFFFFFFFFFFFFFFuLL);
            CoTaskMemFree(v15);
            if ( v8 >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v34);
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                     (LPVOID *)&v34,
                     *(_QWORD *)v35 + 1LL);
              if ( v8 >= 0 )
              {
                v17 = 2LL;
                v18 = *(_QWORD *)v35;
                v19 = &v34[*(_QWORD *)v35];
                v20 = (char *)((char *)L"!" - (char *)v19);
                do
                {
                  v21 = v17 - 1;
                  if ( v17 == 1 )
                    break;
                  v22 = *(WCHAR *)((char *)v19 + (_QWORD)v20);
                  if ( !v22 )
                    break;
                  *v19 = v22;
                  --v17;
                  ++v19;
                }
                while ( v21 );
                v23 = v19 - 1;
                if ( v17 )
                  v23 = v19;
                *(_QWORD *)v35 = v18 + 1;
                *v23 = 0;
              }
              if ( v8 >= 0 )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       &v34,
                       (__int64)a3);
                if ( v8 >= 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v34);
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                         (LPVOID *)&v34,
                         *(_QWORD *)v35 + 1LL);
                  if ( v8 >= 0 )
                  {
                    v24 = *(_QWORD *)v35;
                    v25 = &v34[*(_QWORD *)v35];
                    v26 = (char *)((char *)L"!" - (char *)v25);
                    do
                    {
                      v27 = v13 - 1;
                      if ( v13 == 1 )
                        break;
                      v28 = *(WCHAR *)((char *)v25 + (_QWORD)v26);
                      if ( !v28 )
                        break;
                      *v25 = v28;
                      --v13;
                      ++v25;
                    }
                    while ( v27 );
                    v29 = v25 - 1;
                    if ( v13 )
                      v29 = v25;
                    *(_QWORD *)v35 = v24 + 1;
                    *v29 = 0;
                  }
                  if ( v8 >= 0 )
                  {
                    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &v34,
                           (__int64)a4);
                    if ( v8 >= 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v34);
                      v30 = v34;
                      CharLowerBuffW(v34, v35[0]);
                      if ( v30 )
                      {
                        if ( *v30 )
                        {
                          v34 = 0LL;
                          v36 = 0LL;
                          *(_QWORD *)v35 = 0LL;
                          *a5 = v30;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        }
        if ( phHash )
          CryptDestroyHash(phHash);
      }
      if ( phProv )
        CryptReleaseContext(phProv, 0);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return (unsigned int)v8;
}
