/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18015321C
 * Callers:
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801389DC (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x18015260C (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180152A20 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801530D0 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180153CF4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  unsigned int v6; // ebx
  int TypeFromSuggestionItem; // ebx
  enum LoggerHelpers::SuggestionType *v9; // r9
  unsigned __int16 **v10; // r9
  PWSTR v11; // rdx
  const wchar_t *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  const wchar_t *v15; // rax
  __int64 v16; // r8
  const wchar_t *v17; // rax
  __int64 v18; // r8
  const wchar_t *v19; // rax
  __int64 v20; // r8
  const wchar_t *v21; // rax
  __int64 v22; // r8
  const wchar_t *v23; // rax
  __int64 v24; // r8
  const wchar_t *v25; // rax
  __int64 v26; // r8
  const wchar_t *v27; // rax
  __int64 v28; // r8
  const wchar_t *v29; // rax
  __int64 v30; // r8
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
            v11 = v33[0];
            v29 = L"SI";
            v13 = 3LL;
            do
            {
              v30 = v13 - 1;
              if ( v13 == 1 )
                break;
              if ( !*v29 )
                break;
              *v11++ = *v29++;
              --v13;
            }
            while ( v30 );
LABEL_71:
            v31 = v11 - 1;
            if ( v13 )
              v31 = v11;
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
            v11 = v33[0];
            v27 = L"MU";
            v13 = 3LL;
            do
            {
              v28 = v13 - 1;
              if ( v13 == 1 )
                break;
              if ( !*v27 )
                break;
              *v11++ = *v27++;
              --v13;
            }
            while ( v28 );
            goto LABEL_71;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v11 = v33[0];
            v25 = L"IS";
            v13 = 3LL;
            do
            {
              v26 = v13 - 1;
              if ( v13 == 1 )
                break;
              if ( !*v25 )
                break;
              *v11++ = *v25++;
              --v13;
            }
            while ( v26 );
            goto LABEL_71;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v33,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            v11 = v33[0];
            v23 = L"CT";
            v13 = 3LL;
            do
            {
              v24 = v13 - 1;
              if ( v13 == 1 )
                break;
              if ( !*v23 )
                break;
              *v11++ = *v23++;
              --v13;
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
          v11 = v33[0];
          v21 = L"BH";
          v13 = 3LL;
          do
          {
            v22 = v13 - 1;
            if ( v13 == 1 )
              break;
            if ( !*v21 )
              break;
            *v11++ = *v21++;
            --v13;
          }
          while ( v22 );
          goto LABEL_71;
        }
        if ( v34 >= 0 )
        {
          if ( v34 <= 1 )
            goto LABEL_74;
          switch ( v34 )
          {
            case 2:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v11 = v33[0];
              v19 = L"PP";
              v13 = 3LL;
              do
              {
                v20 = v13 - 1;
                if ( v13 == 1 )
                  break;
                if ( !*v19 )
                  break;
                *v11++ = *v19++;
                --v13;
              }
              while ( v20 );
              goto LABEL_71;
            case 3:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v11 = v33[0];
              v17 = L"FL";
              v13 = 3LL;
              do
              {
                v18 = v13 - 1;
                if ( v13 == 1 )
                  break;
                if ( !*v17 )
                  break;
                *v11++ = *v17++;
                --v13;
              }
              while ( v18 );
              goto LABEL_71;
            case 4:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v11 = v33[0];
              v15 = L"ST";
              v13 = 3LL;
              do
              {
                v16 = v13 - 1;
                if ( v13 == 1 )
                  break;
                if ( !*v15 )
                  break;
                *v11++ = *v15++;
                --v13;
              }
              while ( v16 );
              goto LABEL_71;
            case 5:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v33,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              v11 = v33[0];
              v12 = L"HT";
              v13 = 3LL;
              do
              {
                v14 = v13 - 1;
                if ( v13 == 1 )
                  break;
                if ( !*v12 )
                  break;
                *v11++ = *v12++;
                --v13;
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
