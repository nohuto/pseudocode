/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C595C
 * Callers:
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x1801A9188 (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801AF020 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C3BF4 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801C5194 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C5DC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // edi
  int v8; // esi
  PWSTR v9; // rdx
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // rax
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
  unsigned __int16 **v27; // r9
  const wchar_t *v28; // rax
  __int64 v29; // r8
  PWSTR v30; // rax
  PWSTR v32[4]; // [rsp+20h] [rbp-20h] BYREF
  int v33; // [rsp+80h] [rbp+40h] BYREF

  *(_QWORD *)a3 = 0LL;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v33,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    v8 = v33;
    memset(v32, 0, 24);
    if ( v33 > 6 )
    {
      if ( v33 == 7 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          v9 = v32[0];
          v28 = L"Charm.Local,21.1";
          v11 = 17LL;
          do
          {
            v29 = v11 - 1;
            if ( v11 == 1 )
              break;
            if ( !*v28 )
              break;
            *v9++ = *v28++;
            --v11;
          }
          while ( v29 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( v33 != 8 )
      {
        switch ( v33 )
        {
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v25 = L"Charm.Local,23.1";
              v11 = 17LL;
              do
              {
                v26 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v25 )
                  break;
                *v9++ = *v25++;
                --v11;
              }
              while ( v26 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v23 = L"Charm.Local,24.1";
              v11 = 17LL;
              do
              {
                v24 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v23 )
                  break;
                *v9++ = *v23++;
                --v11;
              }
              while ( v24 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v21 = L"Charm.Local,25.1";
              v11 = 17LL;
              do
              {
                v22 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v21 )
                  break;
                *v9++ = *v21++;
                --v11;
              }
              while ( v22 );
              goto LABEL_70;
            }
            goto LABEL_73;
        }
        goto LABEL_45;
      }
    }
    else
    {
      if ( v33 == 6 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          v9 = v32[0];
          v19 = L"Charm.Local,20.1";
          v11 = 17LL;
          do
          {
            v20 = v11 - 1;
            if ( v11 == 1 )
              break;
            if ( !*v19 )
              break;
            *v9++ = *v19++;
            --v11;
          }
          while ( v20 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( v33 < 0 )
        goto LABEL_45;
      if ( v33 > 1 )
      {
        switch ( v33 )
        {
          case 2:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v17 = L"Charm.Local,16.1";
              v11 = 17LL;
              do
              {
                v18 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v17 )
                  break;
                *v9++ = *v17++;
                --v11;
              }
              while ( v18 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 3:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v15 = L"Charm.Local,17.1";
              v11 = 17LL;
              do
              {
                v16 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v15 )
                  break;
                *v9++ = *v15++;
                --v11;
              }
              while ( v16 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 4:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v13 = L"Charm.Local,18.1";
              v11 = 17LL;
              do
              {
                v14 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v13 )
                  break;
                *v9++ = *v13++;
                --v11;
              }
              while ( v14 );
              goto LABEL_70;
            }
LABEL_73:
            if ( TypeFromSuggestionItem >= 0 )
            {
              *(PWSTR *)a3 = v32[0];
              memset(v32, 0, 24);
              if ( a4 )
                *(_DWORD *)a4 = v8;
            }
            goto LABEL_76;
          case 5:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v32,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v32[0];
              v10 = L"Charm.Local,19.1";
              v11 = 17LL;
              do
              {
                v12 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v10 )
                  break;
                *v9++ = *v10++;
                --v11;
              }
              while ( v12 );
LABEL_70:
              v30 = v9 - 1;
              if ( v11 )
                v30 = v9;
              *v30 = 0;
              v32[1] = (PWSTR)16;
              goto LABEL_73;
            }
            goto LABEL_73;
        }
LABEL_45:
        TypeFromSuggestionItem = -2147024809;
LABEL_76:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    v32[1] = (PWSTR)-1LL;
    v32[2] = (PWSTR)-1LL;
    TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                               (LoggerHelpers *)a2,
                               (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                               v32,
                               v27);
    goto LABEL_73;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
