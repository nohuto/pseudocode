/*
 * XREFs of ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x1801A41A0
 * Callers:
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A47EC (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x1801928B8 (-_TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CJsonSerializer::_ParseTargetId(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  unsigned __int16 *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v11,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v8 = wcsrchr(a2, 0x2Cu);
    v9 = v8;
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(&v11, v8);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v14,
             (__int64)(v9 + 1),
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        *a4 = v14;
        *a3 = v11;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        v11 = 0LL;
        v13 = 0LL;
        v12 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v7;
}
