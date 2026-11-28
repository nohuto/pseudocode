/*
 * XREFs of ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801A6894
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801A9950 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeErrorFlags(
        QueryStringSerializer *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v7,
         (size_t *)L"?error=%d",
         (unsigned int)this);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    *a2 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v4;
}
