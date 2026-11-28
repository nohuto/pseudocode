/*
 * XREFs of ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x1801A1FE8
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801A0F68 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x1801A1D94 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
        LPCWSTR pwzURI,
        unsigned int *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v8; // ebx
  unsigned __int16 *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  IUri *ppURI; // [rsp+88h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+90h] [rbp+40h] BYREF
  BSTR v18; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  *a2 = 2;
  ppURI = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
  v8 = CreateUri(pwzURI, 0, 0LL, &ppURI);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUri *, unsigned int *))ppURI->GetScheme)(ppURI, a2);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      v8 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->GetHost)(ppURI, &v18);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v13,
               (const unsigned __int16 *)v18,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v8 >= 0 )
        {
          bstrString = 0LL;
          v8 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->GetPathAndQuery)(ppURI, &bstrString);
          if ( v8 >= 0 )
          {
            v10 = 0LL;
            v11 = 0LL;
            v12 = 0LL;
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v10,
                   (const unsigned __int16 *)bstrString,
                   0xFFFFFFFFFFFFFFFFuLL);
            if ( v8 >= 0 )
            {
              *a3 = v13;
              *a4 = v10;
              v13 = 0LL;
              v15 = 0LL;
              v14 = 0LL;
              v10 = 0LL;
              v12 = 0LL;
              v11 = 0LL;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          }
          SysFreeString(bstrString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      }
      SysFreeString(v18);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
  return (unsigned int)v8;
}
