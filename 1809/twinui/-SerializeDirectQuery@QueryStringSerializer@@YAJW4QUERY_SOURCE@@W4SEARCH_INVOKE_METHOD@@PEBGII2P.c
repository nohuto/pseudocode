/*
 * XREFs of ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801A6758
 * Callers:
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x18018DAF0 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     UrlEncode @ 0x1803F139C (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeDirectQuery(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned __int16 **a7)
{
  __int64 v9; // r15
  __int64 v10; // r14
  int v11; // ebx
  unsigned __int16 *v12; // rax
  int v14; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a7 = 0LL;
  v9 = a1;
  v10 = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v11 = UrlEncode(a3, &v20);
  if ( v11 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v16 = -1;
    v14 = a4;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v17,
            (size_t *)L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
            L"n",
            v20,
            v14,
            a5,
            v16,
            &word_1804A8493[1],
            a6);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &v17,
              (size_t *)L"&form=WB%s%s",
              off_180492680[v9],
              off_180492668[v10]);
      if ( v11 >= 0 )
      {
        v12 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a7 = v12;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v11;
}
