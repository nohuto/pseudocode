/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x180152D94
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x18014F724 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(int a1, char **a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  char *v8; // rcx
  __int64 v9; // r8
  _WORD *v10; // rdx
  __int64 v11; // r9
  __int16 v12; // r10
  bool v13; // zf
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  __int16 v17; // r10
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  __int16 v21; // r10
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // r8
  __int16 v25; // r9
  int v26; // eax
  __int64 v27; // rsi
  __int64 v28; // r8
  __int16 v29; // r9
  _WORD *v30; // rax
  char *v32; // [rsp+20h] [rbp-28h] BYREF
  __int64 v33; // [rsp+28h] [rbp-20h]
  __int64 v34; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = -2147024809;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 )
        {
          if ( v6 != 1 )
            goto LABEL_41;
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v32,
                 8uLL);
          v8 = v32;
          v3 = v7;
          if ( v7 >= 0 )
          {
            v9 = 9LL;
            v10 = v32;
            do
            {
              v11 = v9 - 1;
              if ( v9 == 1 )
                break;
              v12 = *(_WORD *)((char *)v10 + (char *)L"MusicAgg" - v8);
              if ( !v12 )
                break;
              *v10 = v12;
              --v9;
              ++v10;
            }
            while ( v11 );
            v13 = v9 == 0;
            v33 = 8LL;
LABEL_36:
            v30 = v10 - 1;
            if ( !v13 )
              v30 = v10;
            *v30 = 0;
          }
        }
        else
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v32,
                  0x10uLL);
          v8 = v32;
          v3 = v14;
          if ( v14 >= 0 )
          {
            v15 = 17LL;
            v10 = v32;
            do
            {
              v16 = v15 - 1;
              if ( v15 == 1 )
                break;
              v17 = *(_WORD *)((char *)v10 + (char *)L"PhotoAndVideoAgg" - v8);
              if ( !v17 )
                break;
              *v10 = v17;
              --v15;
              ++v10;
            }
            while ( v16 );
            v13 = v15 == 0;
            v33 = 16LL;
            goto LABEL_36;
          }
        }
      }
      else
      {
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v32,
                0xAuLL);
        v8 = v32;
        v3 = v18;
        if ( v18 >= 0 )
        {
          v19 = 11LL;
          v10 = v32;
          do
          {
            v20 = v19 - 1;
            if ( v19 == 1 )
              break;
            v21 = *(_WORD *)((char *)v10 + (char *)L"SettingAgg" - v8);
            if ( !v21 )
              break;
            *v10 = v21;
            --v19;
            ++v10;
          }
          while ( v20 );
          v13 = v19 == 0;
          v33 = 10LL;
          goto LABEL_36;
        }
      }
    }
    else
    {
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v32,
              7uLL);
      v8 = v32;
      v3 = v22;
      if ( v22 >= 0 )
      {
        v23 = 8LL;
        v10 = v32;
        do
        {
          v24 = v23 - 1;
          if ( v23 == 1 )
            break;
          v25 = *(_WORD *)((char *)v10 + (char *)L"FileAgg" - v8);
          if ( !v25 )
            break;
          *v10 = v25;
          --v23;
          ++v10;
        }
        while ( v24 );
        v13 = v23 == 0;
        v33 = 7LL;
        goto LABEL_36;
      }
    }
  }
  else
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v32,
            6uLL);
    v8 = v32;
    v3 = v26;
    if ( v26 >= 0 )
    {
      v27 = 7LL;
      v10 = v32;
      do
      {
        v28 = v27 - 1;
        if ( v27 == 1 )
          break;
        v29 = *(_WORD *)((char *)v10 + (char *)L"AppAgg" - v8);
        if ( !v29 )
          break;
        *v10 = v29;
        --v27;
        ++v10;
      }
      while ( v28 );
      v13 = v27 == 0;
      v33 = 6LL;
      goto LABEL_36;
    }
  }
  if ( v3 >= 0 )
  {
    v32 = 0LL;
    v34 = 0LL;
    v33 = 0LL;
    *a2 = v8;
  }
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  return (unsigned int)v3;
}
