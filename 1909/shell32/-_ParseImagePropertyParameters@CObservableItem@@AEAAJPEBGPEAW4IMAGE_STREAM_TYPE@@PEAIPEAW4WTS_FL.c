/*
 * XREFs of ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z @ 0x1803AEA50
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AF8D0 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z @ 0x1803AF820 (-_TerminateCurrentAndGetNextToken@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CObservableItem::_ParseImagePropertyParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        enum IMAGE_STREAM_TYPE *a3,
        unsigned int *a4,
        enum WTS_FLAGS *a5,
        bool *a6,
        unsigned int *a7)
{
  int v7; // ebp
  const unsigned __int16 *NextToken; // rsi
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rbx
  const unsigned __int16 *v14; // rax
  unsigned __int16 *v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+30h] [rbp-48h]

  *(_DWORD *)a3 = 0;
  v7 = 0;
  *a4 = 32;
  *a7 = 0;
  *a5 = WTS_NONE;
  *a6 = 0;
  if ( a2 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v16,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      NextToken = _TerminateCurrentAndGetNextToken(v16);
      *a4 = _o__wtoi(v16);
      if ( NextToken )
      {
        switch ( *NextToken )
        {
          case 'A':
            *a5 = 0x80000000;
            break;
          case 'C':
            *a5 = WTS_CROPTOSQUARE;
            break;
          case 'M':
            *a5 = 0x40000000;
            break;
          case 'W':
            *a5 = WTS_WIDETHUMBNAILS;
            break;
        }
        v11 = _TerminateCurrentAndGetNextToken(NextToken);
        if ( v11 )
        {
          *a6 = *v11 == 83;
          v12 = _TerminateCurrentAndGetNextToken(v11);
          v13 = v12;
          if ( v12 )
          {
            *a7 = _o__wtoi(v12);
            v14 = _TerminateCurrentAndGetNextToken(v13);
            if ( v14 )
            {
              if ( *v14 == 73 )
              {
                *(_DWORD *)a3 = 1;
              }
              else if ( *v14 == 84 )
              {
                *(_DWORD *)a3 = 2;
              }
            }
          }
        }
      }
      v18 = -1LL;
      v17 = -1LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  return (unsigned int)v7;
}
