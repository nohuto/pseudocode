/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x1801A7D5C
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801A4374 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B058 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
  char *v11; // r8
  __int64 v12; // rax
  __int64 v13; // r10
  __int16 v14; // r9
  bool v15; // zf
  int v16; // eax
  char *v17; // r8
  __int64 v18; // rax
  __int16 v19; // r9
  int v20; // eax
  char *v21; // r8
  __int64 v22; // rax
  __int16 v23; // r9
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // r9
  __int16 v27; // r8
  int v28; // eax
  __int64 v29; // rsi
  __int64 v30; // r9
  __int16 v31; // r8
  _WORD *v32; // rax
  char *v34; // [rsp+20h] [rbp-20h] BYREF
  __int64 v35; // [rsp+28h] [rbp-18h]
  __int64 v36; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v3 = -2147024809;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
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
            goto LABEL_40;
          v7 = 8LL;
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v34,
                 8uLL);
          v9 = v34;
          v3 = v8;
          if ( v8 >= 0 )
          {
            v10 = v34;
            v11 = (char *)((char *)L"MusicAgg" - v34);
            v12 = 9LL;
            while ( 1 )
            {
              v13 = v12;
              if ( !--v12 )
                break;
              v14 = *(_WORD *)((char *)v10 + (_QWORD)v11);
              if ( !v14 )
                break;
              *v10++ = v14;
            }
LABEL_11:
            v15 = v13 == 0;
LABEL_34:
            v35 = v7;
LABEL_35:
            v32 = v10 - 1;
            if ( !v15 )
              v32 = v10;
            *v32 = 0;
          }
        }
        else
        {
          v7 = 16LL;
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v34,
                  0x10uLL);
          v9 = v34;
          v3 = v16;
          if ( v16 >= 0 )
          {
            v10 = v34;
            v17 = (char *)((char *)L"PhotoAndVideoAgg" - v34);
            v18 = 17LL;
            while ( 1 )
            {
              v13 = v18;
              if ( !--v18 )
                break;
              v19 = *(_WORD *)((char *)v10 + (_QWORD)v17);
              if ( !v19 )
                break;
              *v10++ = v19;
            }
            goto LABEL_11;
          }
        }
      }
      else
      {
        v7 = 10LL;
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v34,
                0xAuLL);
        v9 = v34;
        v3 = v20;
        if ( v20 >= 0 )
        {
          v10 = v34;
          v21 = (char *)((char *)L"SettingAgg" - v34);
          v22 = 11LL;
          while ( 1 )
          {
            v13 = v22;
            if ( !--v22 )
              break;
            v23 = *(_WORD *)((char *)v10 + (_QWORD)v21);
            if ( !v23 )
              break;
            *v10++ = v23;
          }
          goto LABEL_11;
        }
      }
    }
    else
    {
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v34,
              7uLL);
      v9 = v34;
      v3 = v24;
      if ( v24 >= 0 )
      {
        v10 = v34;
        v25 = 8LL;
        while ( 1 )
        {
          v26 = v25;
          if ( !--v25 )
            break;
          v27 = *(_WORD *)((char *)v10 + (char *)L"FileAgg" - v9);
          if ( !v27 )
            break;
          *v10++ = v27;
        }
        v15 = v26 == 0;
        v35 = 7LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v7 = 6LL;
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v34,
            6uLL);
    v9 = v34;
    v3 = v28;
    if ( v28 >= 0 )
    {
      v10 = v34;
      v29 = 7LL;
      while ( 1 )
      {
        v30 = v29;
        if ( !--v29 )
          break;
        v31 = *(_WORD *)((char *)v10 + (char *)L"AppAgg" - v9);
        if ( !v31 )
          break;
        *v10++ = v31;
      }
      v15 = v30 == 0;
      goto LABEL_34;
    }
  }
  if ( v3 >= 0 )
  {
    v34 = 0LL;
    v36 = 0LL;
    v35 = 0LL;
    *a2 = v9;
  }
LABEL_40:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  return (unsigned int)v3;
}
