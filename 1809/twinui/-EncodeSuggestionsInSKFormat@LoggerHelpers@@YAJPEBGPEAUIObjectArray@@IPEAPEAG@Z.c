/*
 * XREFs of ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801A6EF0
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x18018AF78 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801A6AC4 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F7938 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801A6EB0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801A6EB0.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801A758C (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 */

__int64 __fastcall LoggerHelpers::EncodeSuggestionsInSKFormat(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  _QWORD *v6; // r14
  unsigned int v7; // r12d
  int QSFromSuggestionAtIndex; // ebx
  unsigned __int16 **v9; // r15
  unsigned int v10; // edi
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  unsigned int v20[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  char v24; // [rsp+B8h] [rbp+48h] BYREF
  _QWORD *v25; // [rsp+C8h] [rbp+58h]

  v25 = a4;
  *a4 = 0LL;
  v6 = a4;
  v7 = (unsigned int)a3;
  QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, char *))(*(_QWORD *)a2 + 24LL))(
                              a2,
                              &v24);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( v7 )
    {
      *(_QWORD *)v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      v15 = -1LL;
      v16 = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                  this,
                                  a2,
                                  0LL,
                                  (unsigned int)v14,
                                  *(unsigned __int16 ***)v14);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        v9 = *(unsigned __int16 ***)v14;
        v10 = 1;
        v11 = 1;
        do
        {
          if ( v11 >= v7 )
            break;
          *(_QWORD *)v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          v21 = -1LL;
          v22 = -1LL;
          QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                      this,
                                      a2,
                                      (struct IObjectArray *)v11,
                                      (unsigned int)v20,
                                      *(unsigned __int16 ***)v14);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   (const WCHAR **)v14,
                   (const WCHAR **)v20) != 2 )
            {
              QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                          &v17,
                                          (size_t *)L"%s%d",
                                          v9,
                                          v10);
              if ( QSFromSuggestionAtIndex >= 0 )
              {
                v10 = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
                v15 = -1LL;
                v16 = -1LL;
                v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        v20,
                        v14);
                v9 = *(unsigned __int16 ***)v14;
                QSFromSuggestionAtIndex = v12;
              }
            }
            ++v10;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          ++v11;
        }
        while ( QSFromSuggestionAtIndex >= 0 );
        v6 = v25;
        if ( QSFromSuggestionAtIndex >= 0 )
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                      &v17,
                                      (size_t *)L"%s%d",
                                      v9,
                                      v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    }
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      QSFromSuggestionAtIndex = 0;
      *v6 = 0LL;
      if ( v17
        || (QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (__int64)&v17,
                                        (const unsigned __int16 *)&word_1804A8493[1],
                                        0xFFFFFFFFFFFFFFFFuLL),
            QSFromSuggestionAtIndex >= 0) )
      {
        *v6 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  return (unsigned int)QSFromSuggestionAtIndex;
}
