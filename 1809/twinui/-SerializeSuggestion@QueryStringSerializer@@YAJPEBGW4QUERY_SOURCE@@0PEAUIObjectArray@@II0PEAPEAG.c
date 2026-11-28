/*
 * XREFs of ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801A6AC4
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180191300 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801A6EF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801A758C (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     UrlEncode @ 0x1803F139C (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeSuggestion(
        LoggerHelpers *a1,
        int a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // r14
  __int64 v10; // r13
  int QSFromSuggestionAtIndex; // ebx
  unsigned __int16 **v15; // [rsp+28h] [rbp-79h]
  unsigned __int16 **v16; // [rsp+28h] [rbp-79h]
  unsigned __int16 **v17; // [rsp+28h] [rbp-79h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-49h] BYREF
  __int64 v21; // [rsp+60h] [rbp-41h]
  __int64 v22; // [rsp+68h] [rbp-39h]
  __int64 v23; // [rsp+70h] [rbp-31h] BYREF
  __int64 v24; // [rsp+78h] [rbp-29h]
  __int64 v25; // [rsp+80h] [rbp-21h]
  unsigned int v26[2]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v27; // [rsp+90h] [rbp-11h]
  __int64 v28; // [rsp+98h] [rbp-9h]
  unsigned int v29[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+7h]
  __int64 v31; // [rsp+B0h] [rbp+Fh]

  v8 = a8;
  v10 = a2;
  *(_QWORD *)v29 = 0LL;
  v30 = 0LL;
  *a8 = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  v30 = -1LL;
  v31 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                              a1,
                              a4,
                              (struct IObjectArray *)a5,
                              (unsigned int)v29,
                              v15);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD **))(*(_QWORD *)a4 + 24LL))(
                                a4,
                                &a8);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      *(_QWORD *)v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      v27 = -1LL;
      v28 = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::EncodeSuggestionsInSKFormat(
                                  a1,
                                  a4,
                                  (struct IObjectArray *)a5,
                                  (unsigned int)v26,
                                  v16);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        QSFromSuggestionAtIndex = UrlEncode(a3, &v23);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          LODWORD(v17) = (_DWORD)a8;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                      &v20,
                                      (size_t *)L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                                      *(_QWORD *)v29,
                                      v23,
                                      v17,
                                      a6,
                                      a5,
                                      *(_QWORD *)v26,
                                      a7);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        &v20,
                                        (size_t *)L"&form=WB%s%s",
                                        off_180492680[v10],
                                        L"AS");
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              *v8 = v20;
              v20 = 0LL;
              v22 = 0LL;
              v21 = 0LL;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  return (unsigned int)QSFromSuggestionAtIndex;
}
