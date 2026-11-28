/*
 * XREFs of ?ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z @ 0x18034E020
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x18034B5C8 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z @ 0x18034DB60 (-Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::ResolvePath(
        Windows::Internal::UI::WindowsTip::MRTHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        const char *a4)
{
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int16 *v9; // rdx
  unsigned int v10; // ebx
  unsigned __int64 v11; // rcx
  unsigned __int64 i; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !*((_BYTE *)this + 39) && !*((_BYTE *)this + 34) && !*((_BYTE *)this + 35) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      68LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
      a4);
    __debugbreak();
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = Windows::Internal::UI::WindowsTip::MRTHelper::Resolve((__int64)this, v7, (__int64)a2, (char *)&v14);
  v9 = v14;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = v15;
    if ( v15 == -1 )
    {
      if ( v14 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v14[v11] );
      }
      else
      {
        v11 = 0LL;
      }
    }
    for ( i = 0LL; i < v11; ++i )
    {
      if ( v9[i] == 47 )
        v9[i] = 92;
    }
  }
  v14 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  *a3 = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v10;
}
