/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180152458
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x180137D84 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801384F4 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801391B4 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801397C0 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x180139D18 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x1803AE6AC (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeGPing(
        QueryStringSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  *(_QWORD *)a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = UrlEncode(a3, &v14);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v11,
           L"IG=%s&ID=%s&PR=%s",
           this,
           a2,
           v14);
    if ( v8 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *(_QWORD *)a4 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v8;
}
