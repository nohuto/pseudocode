/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C52FC
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A87D4 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801C4610 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C4AE0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801C5194 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C5DC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  unsigned int v6; // ebx
  int TypeFromSuggestionItem; // esi
  enum LoggerHelpers::SuggestionType *v9; // r9
  unsigned __int16 **v10; // r9
  __int64 v11; // rbx
  PWSTR v12; // rcx
  const wchar_t *v13; // rax
  __int64 v14; // rdx
  const wchar_t *v15; // rax
  __int64 v16; // rdx
  const wchar_t *v17; // rax
  __int64 v18; // rdx
  const wchar_t *v19; // rax
  __int64 v20; // rdx
  const wchar_t *v21; // rax
  __int64 v22; // rdx
  const wchar_t *v23; // rax
  __int64 v24; // rdx
  const wchar_t *v25; // rax
  __int64 v26; // rdx
  const wchar_t *v27; // rax
  __int64 v28; // rdx
  const wchar_t *v29; // rax
  __int64 v30; // rdx
  PWSTR v31; // rax
  PWSTR v33[4]; // [rsp+30h] [rbp-20h] BYREF
  int v34; // [rsp+88h] [rbp+38h] BYREF
  LoggerHelpers *v35; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v35 = 0LL;
  v6 = (unsigned int)a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  TypeFromSuggestionItem = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(*(_QWORD *)a2 + 32LL))(
                             a2,
                             v6,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &v35);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v35,
                               (struct IItem *)&v34,
                               v9);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v33, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      v33[1] = (PWSTR)-1LL;
      v33[2] = (PWSTR)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v35,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 v33,
                                 v10);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_75:
        *a4 = v33[0];
        memset(v33, 0, 24);
        goto LABEL_76;
      }
      if ( v34 > 6 )
      {
        switch ( v34 )
        {
          case 7:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v12 = v33[0];
            v29 = L"SI";
            v11 = 3LL;
            do
            {
              v30 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v29 )
                break;
              *v12++ = *v29++;
              --v11;
            }
            while ( v30 );
LABEL_71:
            v31 = v12 - 1;
            if ( v11 )
              v31 = v12;
            *v31 = 0;
            v33[1] = (PWSTR)2;
LABEL_74:
            if ( TypeFromSuggestionItem >= 0 )
              goto LABEL_75;
LABEL_76:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
            goto LABEL_77;
          case 8:
            goto LABEL_74;
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v12 = v33[0];
            v27 = L"MU";
            v11 = 3LL;
            do
            {
              v28 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v27 )
                break;
              *v12++ = *v27++;
              --v11;
            }
            while ( v28 );
            goto LABEL_71;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v12 = v33[0];
            v25 = L"IS";
            v11 = 3LL;
            do
            {
              v26 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v25 )
                break;
              *v12++ = *v25++;
              --v11;
            }
            while ( v26 );
            goto LABEL_71;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v12 = v33[0];
            v23 = L"CT";
            v11 = 3LL;
            do
            {
              v24 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v23 )
                break;
              *v12++ = *v23++;
              --v11;
            }
            while ( v24 );
            goto LABEL_71;
        }
      }
      else
      {
        if ( v34 == 6 )
        {
          TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                     (__int64)v33,
                                     2uLL);
          if ( TypeFromSuggestionItem < 0 )
            goto LABEL_74;
          v12 = v33[0];
          v21 = L"BH";
          v11 = 3LL;
          do
          {
            v22 = v11 - 1;
            if ( v11 == 1 )
              break;
            if ( !*v21 )
              break;
            *v12++ = *v21++;
            --v11;
          }
          while ( v22 );
          goto LABEL_71;
        }
        if ( v34 >= 0 )
        {
          if ( v34 <= 1 )
            goto LABEL_74;
          if ( v34 == 2 )
          {
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v12 = v33[0];
            v19 = L"PP";
            v11 = 3LL;
            do
            {
              v20 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v19 )
                break;
              *v12++ = *v19++;
              --v11;
            }
            while ( v20 );
            goto LABEL_71;
          }
          v11 = 3LL;
          switch ( v34 )
          {
            case 3:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v12 = v33[0];
              v17 = L"FL";
              do
              {
                v18 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v17 )
                  break;
                *v12++ = *v17++;
                --v11;
              }
              while ( v18 );
              goto LABEL_71;
            case 4:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v12 = v33[0];
              v15 = L"ST";
              do
              {
                v16 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v15 )
                  break;
                *v12++ = *v15++;
                --v11;
              }
              while ( v16 );
              goto LABEL_71;
            case 5:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v12 = v33[0];
              v13 = L"HT";
              do
              {
                v14 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v13 )
                  break;
                *v12++ = *v13++;
                --v11;
              }
              while ( v14 );
              goto LABEL_71;
          }
        }
      }
      TypeFromSuggestionItem = -2147024809;
      goto LABEL_76;
    }
  }
LABEL_77:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  return (unsigned int)TypeFromSuggestionItem;
}
