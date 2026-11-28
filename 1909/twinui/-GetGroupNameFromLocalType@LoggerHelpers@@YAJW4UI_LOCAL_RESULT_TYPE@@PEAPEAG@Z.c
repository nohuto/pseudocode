/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x1801C4E78
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801C1644 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(int a1, char **a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdi
  int v8; // eax
  char *v9; // rcx
  _WORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v13; // r10
  bool v14; // zf
  int v15; // eax
  __int64 v16; // r9
  __int16 v17; // r10
  int v18; // eax
  __int64 v19; // r9
  __int16 v20; // r10
  int v21; // eax
  char *v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rax
  __int16 v25; // r9
  int v26; // eax
  char *v27; // r8
  __int64 v28; // rsi
  __int64 v29; // rax
  __int16 v30; // r9
  _WORD *v31; // rax
  char *v33; // [rsp+20h] [rbp-20h] BYREF
  __int64 v34; // [rsp+28h] [rbp-18h]
  __int64 v35; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v3 = -2147024809;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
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
            goto LABEL_42;
          v7 = 8LL;
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v33,
                 8uLL);
          v9 = v33;
          v3 = v8;
          if ( v8 >= 0 )
          {
            v10 = v33;
            v11 = 9LL;
            do
            {
              v12 = v11 - 1;
              if ( v11 == 1 )
                break;
              v13 = *(_WORD *)((char *)v10 + (char *)L"MusicAgg" - v9);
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
            v34 = v7;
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
                  (__int64)&v33,
                  0x10uLL);
          v9 = v33;
          v3 = v15;
          if ( v15 >= 0 )
          {
            v10 = v33;
            v11 = 17LL;
            do
            {
              v16 = v11 - 1;
              if ( v11 == 1 )
                break;
              v17 = *(_WORD *)((char *)v10 + (char *)L"PhotoAndVideoAgg" - v9);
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
                (__int64)&v33,
                0xAuLL);
        v9 = v33;
        v3 = v18;
        if ( v18 >= 0 )
        {
          v10 = v33;
          v11 = 11LL;
          do
          {
            v19 = v11 - 1;
            if ( v11 == 1 )
              break;
            v20 = *(_WORD *)((char *)v10 + (char *)L"SettingAgg" - v9);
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
              (__int64)&v33,
              7uLL);
      v9 = v33;
      v3 = v21;
      if ( v21 >= 0 )
      {
        v10 = v33;
        v22 = (char *)((char *)L"FileAgg" - v33);
        v23 = 8LL;
        do
        {
          v24 = v23 - 1;
          if ( v23 == 1 )
            break;
          v25 = *(_WORD *)((char *)v10 + (_QWORD)v22);
          if ( !v25 )
            break;
          *v10 = v25;
          --v23;
          ++v10;
        }
        while ( v24 );
        v14 = v23 == 0;
        v34 = 7LL;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v7 = 6LL;
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v33,
            6uLL);
    v9 = v33;
    v3 = v26;
    if ( v26 >= 0 )
    {
      v10 = v33;
      v27 = (char *)((char *)L"AppAgg" - v33);
      v28 = 7LL;
      do
      {
        v29 = v28 - 1;
        if ( v28 == 1 )
          break;
        v30 = *(_WORD *)((char *)v10 + (_QWORD)v27);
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
    v33 = 0LL;
    v35 = 0LL;
    v34 = 0LL;
    *a2 = v9;
  }
LABEL_42:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  return (unsigned int)v3;
}
