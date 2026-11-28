/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180153888
 * Callers:
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801384F4 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x18013EF30 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180151C48 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801530D0 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180153CF4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  __int64 result; // rax
  int v8; // edi
  int PropStringFromItem; // ebx
  PWSTR v10; // rdx
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const wchar_t *v14; // rax
  __int64 v15; // r8
  const wchar_t *v16; // rax
  __int64 v17; // r8
  const wchar_t *v18; // rax
  __int64 v19; // r8
  const wchar_t *v20; // rax
  __int64 v21; // r8
  const wchar_t *v22; // rax
  __int64 v23; // r8
  const wchar_t *v24; // rax
  __int64 v25; // r8
  const wchar_t *v26; // rax
  __int64 v27; // r8
  unsigned __int16 **v28; // r9
  const wchar_t *v29; // rax
  __int64 v30; // r8
  PWSTR v31; // rax
  PWSTR v32[4]; // [rsp+20h] [rbp-20h] BYREF
  int v33; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)a3 = 0LL;
  result = LoggerHelpers::GetTypeFromSuggestionItem(
             this,
             a2,
             (struct IItem *)&v33,
             (enum LoggerHelpers::SuggestionType *)a4);
  if ( (int)result >= 0 )
  {
    v8 = v33;
    memset(v32, 0, 24);
    if ( v33 > 6 )
    {
      if ( v33 == 7 )
      {
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                               (__int64)v32,
                               0x10uLL);
        if ( PropStringFromItem >= 0 )
        {
          v10 = v32[0];
          v29 = L"Charm.Local,21.1";
          v12 = 17LL;
          do
          {
            v30 = v12 - 1;
            if ( v12 == 1 )
              break;
            if ( !*v29 )
              break;
            *v10++ = *v29++;
            --v12;
          }
          while ( v30 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( v33 != 8 )
      {
        switch ( v33 )
        {
          case 9:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v26 = L"Charm.Local,23.1";
              v12 = 17LL;
              do
              {
                v27 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v26 )
                  break;
                *v10++ = *v26++;
                --v12;
              }
              while ( v27 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 10:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v24 = L"Charm.Local,24.1";
              v12 = 17LL;
              do
              {
                v25 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v24 )
                  break;
                *v10++ = *v24++;
                --v12;
              }
              while ( v25 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 11:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v22 = L"Charm.Local,25.1";
              v12 = 17LL;
              do
              {
                v23 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v22 )
                  break;
                *v10++ = *v22++;
                --v12;
              }
              while ( v23 );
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
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                               (__int64)v32,
                               0x10uLL);
        if ( PropStringFromItem >= 0 )
        {
          v10 = v32[0];
          v20 = L"Charm.Local,20.1";
          v12 = 17LL;
          do
          {
            v21 = v12 - 1;
            if ( v12 == 1 )
              break;
            if ( !*v20 )
              break;
            *v10++ = *v20++;
            --v12;
          }
          while ( v21 );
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
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v18 = L"Charm.Local,16.1";
              v12 = 17LL;
              do
              {
                v19 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v18 )
                  break;
                *v10++ = *v18++;
                --v12;
              }
              while ( v19 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 3:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v16 = L"Charm.Local,17.1";
              v12 = 17LL;
              do
              {
                v17 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v16 )
                  break;
                *v10++ = *v16++;
                --v12;
              }
              while ( v17 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 4:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v14 = L"Charm.Local,18.1";
              v12 = 17LL;
              do
              {
                v15 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v14 )
                  break;
                *v10++ = *v14++;
                --v12;
              }
              while ( v15 );
              goto LABEL_70;
            }
LABEL_73:
            if ( PropStringFromItem >= 0 )
            {
              *(PWSTR *)a3 = v32[0];
              memset(v32, 0, 24);
              if ( a4 )
                *(_DWORD *)a4 = v8;
            }
            goto LABEL_76;
          case 5:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v32,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              v10 = v32[0];
              v11 = L"Charm.Local,19.1";
              v12 = 17LL;
              do
              {
                v13 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v11 )
                  break;
                *v10++ = *v11++;
                --v12;
              }
              while ( v13 );
LABEL_70:
              v31 = v10 - 1;
              if ( v12 )
                v31 = v10;
              *v31 = 0;
              v32[1] = (PWSTR)16;
              goto LABEL_73;
            }
            goto LABEL_73;
        }
LABEL_45:
        PropStringFromItem = -2147024809;
LABEL_76:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
        return (unsigned int)PropStringFromItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    v32[1] = (PWSTR)-1LL;
    v32[2] = (PWSTR)-1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           (LoggerHelpers *)a2,
                           (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                           v32,
                           v28);
    goto LABEL_73;
  }
  return result;
}
