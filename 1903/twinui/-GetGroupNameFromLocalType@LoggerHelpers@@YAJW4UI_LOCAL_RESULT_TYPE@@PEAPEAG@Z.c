/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x1801C6388
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801C2B54 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(UI_LOCAL_RESULT_TYPE type, wchar_t **ppszGroupName)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  unsigned __int64 v7; // rdi
  int v8; // eax
  wchar_t *pszStringData; // rcx
  wchar_t *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  wchar_t v13; // r10
  bool v14; // zf
  int v15; // eax
  __int64 v16; // r9
  wchar_t v17; // r10
  int v18; // eax
  __int64 v19; // r9
  wchar_t v20; // r10
  int v21; // eax
  signed __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rax
  wchar_t v25; // r9
  int v26; // eax
  signed __int64 v27; // r8
  __int64 v28; // rsi
  __int64 v29; // rax
  wchar_t v30; // r9
  wchar_t *v31; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGroupName; // [rsp+20h] [rbp-20h] BYREF

  *ppszGroupName = 0LL;
  v3 = -2147024809;
  memset(&spszGroupName, 0, sizeof(spszGroupName));
  if ( type )
  {
    v4 = type - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 )
        {
          if ( v6 != 1 )
            goto LABEL_42;
          v7 = 8LL;
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 &spszGroupName,
                 8uLL);
          pszStringData = spszGroupName._pszStringData;
          v3 = v8;
          if ( v8 >= 0 )
          {
            v10 = spszGroupName._pszStringData;
            v11 = 9LL;
            do
            {
              v12 = v11 - 1;
              if ( v11 == 1 )
                break;
              v13 = *(wchar_t *)((char *)v10 + (char *)L"MusicAgg" - (char *)pszStringData);
              if ( !v13 )
                break;
              *v10 = v13;
              --v11;
              ++v10;
            }
            while ( v12 );
LABEL_11:
            v14 = v11 == 0;
LABEL_36:
            spszGroupName._cchStringData = v7;
LABEL_37:
            v31 = v10 - 1;
            if ( !v14 )
              v31 = v10;
            *v31 = 0;
          }
        }
        else
        {
          v7 = 16LL;
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  &spszGroupName,
                  0x10uLL);
          pszStringData = spszGroupName._pszStringData;
          v3 = v15;
          if ( v15 >= 0 )
          {
            v10 = spszGroupName._pszStringData;
            v11 = 17LL;
            do
            {
              v16 = v11 - 1;
              if ( v11 == 1 )
                break;
              v17 = *(wchar_t *)((char *)v10 + (char *)L"PhotoAndVideoAgg" - (char *)pszStringData);
              if ( !v17 )
                break;
              *v10 = v17;
              --v11;
              ++v10;
            }
            while ( v16 );
            goto LABEL_11;
          }
        }
      }
      else
      {
        v7 = 10LL;
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                &spszGroupName,
                0xAuLL);
        pszStringData = spszGroupName._pszStringData;
        v3 = v18;
        if ( v18 >= 0 )
        {
          v10 = spszGroupName._pszStringData;
          v11 = 11LL;
          do
          {
            v19 = v11 - 1;
            if ( v11 == 1 )
              break;
            v20 = *(wchar_t *)((char *)v10 + (char *)L"SettingAgg" - (char *)pszStringData);
            if ( !v20 )
              break;
            *v10 = v20;
            --v11;
            ++v10;
          }
          while ( v19 );
          goto LABEL_11;
        }
      }
    }
    else
    {
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &spszGroupName,
              7uLL);
      pszStringData = spszGroupName._pszStringData;
      v3 = v21;
      if ( v21 >= 0 )
      {
        v10 = spszGroupName._pszStringData;
        v22 = (char *)L"FileAgg" - (char *)spszGroupName._pszStringData;
        v23 = 8LL;
        do
        {
          v24 = v23 - 1;
          if ( v23 == 1 )
            break;
          v25 = *(wchar_t *)((char *)v10 + v22);
          if ( !v25 )
            break;
          *v10 = v25;
          --v23;
          ++v10;
        }
        while ( v24 );
        v14 = v23 == 0;
        spszGroupName._cchStringData = 7LL;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v7 = 6LL;
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszGroupName,
            6uLL);
    pszStringData = spszGroupName._pszStringData;
    v3 = v26;
    if ( v26 >= 0 )
    {
      v10 = spszGroupName._pszStringData;
      v27 = (char *)L"AppAgg" - (char *)spszGroupName._pszStringData;
      v28 = 7LL;
      do
      {
        v29 = v28 - 1;
        if ( v28 == 1 )
          break;
        v30 = *(wchar_t *)((char *)v10 + v27);
        if ( !v30 )
          break;
        *v10 = v30;
        --v28;
        ++v10;
      }
      while ( v29 );
      v14 = v28 == 0;
      goto LABEL_36;
    }
  }
  if ( v3 >= 0 )
  {
    memset(&spszGroupName, 0, sizeof(spszGroupName));
    *ppszGroupName = pszStringData;
  }
LABEL_42:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGroupName);
  return (unsigned int)v3;
}
