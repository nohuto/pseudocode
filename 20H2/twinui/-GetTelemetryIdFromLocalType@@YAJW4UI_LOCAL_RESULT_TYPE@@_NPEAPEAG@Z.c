/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x1803F64A4
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A3144 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B058 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(int a1, __int64 a2, char **a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  int v10; // eax
  char *v11; // rcx
  _WORD *i; // rdx
  char *v13; // r8
  __int64 v14; // rax
  __int64 v15; // r10
  __int16 v16; // r9
  bool v17; // zf
  int v18; // eax
  char *v19; // r8
  __int64 v20; // rax
  __int16 v21; // r9
  int v22; // eax
  char *v23; // r8
  __int64 v24; // rax
  __int16 v25; // r9
  int v26; // eax
  char *v27; // r8
  __int64 v28; // rax
  __int16 v29; // r9
  int v30; // eax
  char *v31; // r8
  __int64 v32; // rax
  __int16 v33; // r9
  int v34; // eax
  char *v35; // r8
  __int64 v36; // rax
  __int16 v37; // r9
  int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // r9
  __int16 v41; // r8
  _WORD *v42; // rax
  char *v44; // [rsp+20h] [rbp-20h] BYREF
  __int64 v45; // [rsp+28h] [rbp-18h]
  __int64 v46; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 2;
            if ( v8 )
            {
              if ( v8 != 1 )
              {
                v9 = -2147024809;
                goto LABEL_51;
              }
              v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v44,
                      0x10uLL);
              v11 = v44;
              v9 = v10;
              if ( v10 >= 0 )
              {
                i = v44;
                v13 = (char *)((char *)L"Charm.Local,15.1" - v44);
                v14 = 17LL;
                while ( 1 )
                {
                  v15 = v14;
                  if ( !--v14 )
                    break;
                  v16 = *(_WORD *)((char *)i + (_QWORD)v13);
                  if ( !v16 )
                    break;
                  *i++ = v16;
                }
LABEL_14:
                v17 = v15 == 0;
                v45 = 16LL;
LABEL_46:
                v42 = i - 1;
                if ( !v17 )
                  v42 = i;
                *v42 = 0;
              }
            }
            else
            {
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                      (__int64)&v44,
                      0x10uLL);
              v11 = v44;
              v9 = v18;
              if ( v18 >= 0 )
              {
                i = v44;
                v19 = (char *)((char *)L"Charm.Local,14.1" - v44);
                v20 = 17LL;
                while ( 1 )
                {
                  v15 = v20;
                  if ( !--v20 )
                    break;
                  v21 = *(_WORD *)((char *)i + (_QWORD)v19);
                  if ( !v21 )
                    break;
                  *i++ = v21;
                }
                goto LABEL_14;
              }
            }
          }
          else
          {
            v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                    (__int64)&v44,
                    0x10uLL);
            v11 = v44;
            v9 = v22;
            if ( v22 >= 0 )
            {
              i = v44;
              v23 = (char *)((char *)L"Charm.Local,13.1" - v44);
              v24 = 17LL;
              while ( 1 )
              {
                v15 = v24;
                if ( !--v24 )
                  break;
                v25 = *(_WORD *)((char *)i + (_QWORD)v23);
                if ( !v25 )
                  break;
                *i++ = v25;
              }
              goto LABEL_14;
            }
          }
        }
        else
        {
          v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v44,
                  0x10uLL);
          v11 = v44;
          v9 = v26;
          if ( v26 >= 0 )
          {
            i = v44;
            v27 = (char *)((char *)L"Charm.Local,12.1" - v44);
            v28 = 17LL;
            while ( 1 )
            {
              v15 = v28;
              if ( !--v28 )
                break;
              v29 = *(_WORD *)((char *)i + (_QWORD)v27);
              if ( !v29 )
                break;
              *i++ = v29;
            }
            goto LABEL_14;
          }
        }
      }
      else
      {
        v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v44,
                0x10uLL);
        v11 = v44;
        v9 = v30;
        if ( v30 >= 0 )
        {
          i = v44;
          v31 = (char *)((char *)L"Charm.Local,10.1" - v44);
          v32 = 17LL;
          while ( 1 )
          {
            v15 = v32;
            if ( !--v32 )
              break;
            v33 = *(_WORD *)((char *)i + (_QWORD)v31);
            if ( !v33 )
              break;
            *i++ = v33;
          }
          goto LABEL_14;
        }
      }
    }
    else
    {
      v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v44,
              0x10uLL);
      v11 = v44;
      v9 = v34;
      if ( v34 >= 0 )
      {
        i = v44;
        v35 = (char *)((char *)L"Charm.Local,11.1" - v44);
        v36 = 17LL;
        while ( 1 )
        {
          v15 = v36;
          if ( !--v36 )
            break;
          v37 = *(_WORD *)((char *)i + (_QWORD)v35);
          if ( !v37 )
            break;
          *i++ = v37;
        }
        goto LABEL_14;
      }
    }
  }
  else
  {
    v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v44,
            0xFuLL);
    v11 = v44;
    v9 = v38;
    if ( v38 >= 0 )
    {
      v39 = 16LL;
      for ( i = v44; ; ++i )
      {
        v40 = v39;
        if ( !--v39 )
          break;
        v41 = *(_WORD *)((char *)i + (char *)L"Charm.Local,9.1" - v11);
        if ( !v41 )
          break;
        *i = v41;
      }
      v17 = v40 == 0;
      v45 = 15LL;
      goto LABEL_46;
    }
  }
  if ( v9 >= 0 )
  {
    v44 = 0LL;
    v46 = 0LL;
    v45 = 0LL;
    *a3 = v11;
  }
LABEL_51:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
  return (unsigned int)v9;
}
