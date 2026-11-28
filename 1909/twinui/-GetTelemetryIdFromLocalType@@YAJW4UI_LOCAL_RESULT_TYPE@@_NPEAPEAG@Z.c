/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x18042FC9C
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C04A0 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
  char *v11; // rdx
  _WORD *v12; // r8
  char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int16 v16; // r10
  _WORD *v17; // rax
  int v18; // eax
  char *v19; // r9
  __int64 v20; // rax
  __int16 v21; // r10
  int v22; // eax
  char *v23; // r9
  __int64 v24; // rax
  __int16 v25; // r10
  int v26; // eax
  char *v27; // r9
  __int64 v28; // rax
  __int16 v29; // r10
  int v30; // eax
  char *v31; // r9
  __int64 v32; // rax
  __int16 v33; // r10
  int v34; // eax
  char *v35; // r9
  __int64 v36; // rax
  __int16 v37; // r10
  int v38; // eax
  __int64 v39; // rbx
  char *v40; // r8
  _WORD *v41; // rcx
  __int64 v42; // rax
  __int16 v43; // r9
  char *v45; // [rsp+20h] [rbp-20h] BYREF
  __int64 v46; // [rsp+28h] [rbp-18h]
  __int64 v47; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( !a1 )
  {
    v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v45,
            0xFuLL);
    v11 = v45;
    v9 = v38;
    if ( v38 < 0 )
      goto LABEL_55;
    v39 = 16LL;
    v40 = (char *)((char *)L"Charm.Local,9.1" - v45);
    v41 = v45;
    do
    {
      v42 = v39 - 1;
      if ( v39 == 1 )
        break;
      v43 = *(_WORD *)((char *)v41 + (_QWORD)v40);
      if ( !v43 )
        break;
      *v41 = v43;
      --v39;
      ++v41;
    }
    while ( v42 );
    v46 = 15LL;
    v17 = v41 - 1;
    if ( v39 )
      v17 = v41;
    goto LABEL_54;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v45,
            0x10uLL);
    v11 = v45;
    v9 = v34;
    if ( v34 < 0 )
      goto LABEL_55;
    v12 = v45;
    v35 = (char *)((char *)L"Charm.Local,11.1" - v45);
    v14 = 17LL;
    do
    {
      v36 = v14 - 1;
      if ( v14 == 1 )
        break;
      v37 = *(_WORD *)((char *)v12 + (_QWORD)v35);
      if ( !v37 )
        break;
      *v12 = v37;
      --v14;
      ++v12;
    }
    while ( v36 );
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v45,
            0x10uLL);
    v11 = v45;
    v9 = v30;
    if ( v30 < 0 )
      goto LABEL_55;
    v12 = v45;
    v31 = (char *)((char *)L"Charm.Local,10.1" - v45);
    v14 = 17LL;
    do
    {
      v32 = v14 - 1;
      if ( v14 == 1 )
        break;
      v33 = *(_WORD *)((char *)v12 + (_QWORD)v31);
      if ( !v33 )
        break;
      *v12 = v33;
      --v14;
      ++v12;
    }
    while ( v32 );
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v45,
            0x10uLL);
    v11 = v45;
    v9 = v26;
    if ( v26 < 0 )
      goto LABEL_55;
    v12 = v45;
    v27 = (char *)((char *)L"Charm.Local,12.1" - v45);
    v14 = 17LL;
    do
    {
      v28 = v14 - 1;
      if ( v14 == 1 )
        break;
      v29 = *(_WORD *)((char *)v12 + (_QWORD)v27);
      if ( !v29 )
        break;
      *v12 = v29;
      --v14;
      ++v12;
    }
    while ( v28 );
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v45,
            0x10uLL);
    v11 = v45;
    v9 = v22;
    if ( v22 < 0 )
      goto LABEL_55;
    v12 = v45;
    v23 = (char *)((char *)L"Charm.Local,13.1" - v45);
    v14 = 17LL;
    do
    {
      v24 = v14 - 1;
      if ( v14 == 1 )
        break;
      v25 = *(_WORD *)((char *)v12 + (_QWORD)v23);
      if ( !v25 )
        break;
      *v12 = v25;
      --v14;
      ++v12;
    }
    while ( v24 );
    goto LABEL_14;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v45,
            0x10uLL);
    v11 = v45;
    v9 = v18;
    if ( v18 < 0 )
      goto LABEL_55;
    v12 = v45;
    v19 = (char *)((char *)L"Charm.Local,14.1" - v45);
    v14 = 17LL;
    do
    {
      v20 = v14 - 1;
      if ( v14 == 1 )
        break;
      v21 = *(_WORD *)((char *)v12 + (_QWORD)v19);
      if ( !v21 )
        break;
      *v12 = v21;
      --v14;
      ++v12;
    }
    while ( v20 );
    goto LABEL_14;
  }
  if ( v8 != 1 )
  {
    v9 = -2147024809;
    goto LABEL_57;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          (__int64)&v45,
          0x10uLL);
  v11 = v45;
  v9 = v10;
  if ( v10 >= 0 )
  {
    v12 = v45;
    v13 = (char *)((char *)L"Charm.Local,15.1" - v45);
    v14 = 17LL;
    do
    {
      v15 = v14 - 1;
      if ( v14 == 1 )
        break;
      v16 = *(_WORD *)((char *)v12 + (_QWORD)v13);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
    }
    while ( v15 );
LABEL_14:
    v46 = 16LL;
    v17 = v12 - 1;
    if ( v14 )
      v17 = v12;
LABEL_54:
    *v17 = 0;
  }
LABEL_55:
  if ( v9 >= 0 )
  {
    v45 = 0LL;
    v47 = 0LL;
    v46 = 0LL;
    *a3 = v11;
  }
LABEL_57:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  return (unsigned int)v9;
}
