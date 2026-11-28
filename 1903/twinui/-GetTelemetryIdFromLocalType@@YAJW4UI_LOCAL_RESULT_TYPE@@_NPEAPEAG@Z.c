/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x18042A98C
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C19B0 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(UI_LOCAL_RESULT_TYPE type, bool ppszTelemetryId, wchar_t **a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  int v10; // eax
  wchar_t *pszStringData; // rdx
  wchar_t *v12; // r8
  signed __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  wchar_t v16; // r10
  wchar_t *v17; // rax
  int v18; // eax
  signed __int64 v19; // r9
  __int64 v20; // rax
  wchar_t v21; // r10
  int v22; // eax
  signed __int64 v23; // r9
  __int64 v24; // rax
  wchar_t v25; // r10
  int v26; // eax
  signed __int64 v27; // r9
  __int64 v28; // rax
  wchar_t v29; // r10
  int v30; // eax
  signed __int64 v31; // r9
  __int64 v32; // rax
  wchar_t v33; // r10
  int v34; // eax
  signed __int64 v35; // r9
  __int64 v36; // rax
  wchar_t v37; // r10
  int v38; // eax
  __int64 v39; // rbx
  signed __int64 v40; // r8
  wchar_t *v41; // rcx
  __int64 v42; // rax
  wchar_t v43; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-20h] BYREF

  *a3 = 0LL;
  memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
  if ( type == UI_LOCAL_TYPE_APP )
  {
    v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0xFuLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v38;
    if ( v38 < 0 )
      goto LABEL_55;
    v39 = 16LL;
    v40 = (char *)L"Charm.Local,9.1" - (char *)spszTelemetryId._pszStringData;
    v41 = spszTelemetryId._pszStringData;
    do
    {
      v42 = v39 - 1;
      if ( v39 == 1 )
        break;
      v43 = *(wchar_t *)((char *)v41 + v40);
      if ( !v43 )
        break;
      *v41 = v43;
      --v39;
      ++v41;
    }
    while ( v42 );
    spszTelemetryId._cchStringData = 15LL;
    v17 = v41 - 1;
    if ( v39 )
      v17 = v41;
    goto LABEL_54;
  }
  v4 = type - 1;
  if ( !v4 )
  {
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v34;
    if ( v34 < 0 )
      goto LABEL_55;
    v12 = spszTelemetryId._pszStringData;
    v35 = (char *)L"Charm.Local,11.1" - (char *)spszTelemetryId._pszStringData;
    v14 = 17LL;
    do
    {
      v36 = v14 - 1;
      if ( v14 == 1 )
        break;
      v37 = *(wchar_t *)((char *)v12 + v35);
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
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v30;
    if ( v30 < 0 )
      goto LABEL_55;
    v12 = spszTelemetryId._pszStringData;
    v31 = (char *)L"Charm.Local,10.1" - (char *)spszTelemetryId._pszStringData;
    v14 = 17LL;
    do
    {
      v32 = v14 - 1;
      if ( v14 == 1 )
        break;
      v33 = *(wchar_t *)((char *)v12 + v31);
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
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v26;
    if ( v26 < 0 )
      goto LABEL_55;
    v12 = spszTelemetryId._pszStringData;
    v27 = (char *)L"Charm.Local,12.1" - (char *)spszTelemetryId._pszStringData;
    v14 = 17LL;
    do
    {
      v28 = v14 - 1;
      if ( v14 == 1 )
        break;
      v29 = *(wchar_t *)((char *)v12 + v27);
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
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v22;
    if ( v22 < 0 )
      goto LABEL_55;
    v12 = spszTelemetryId._pszStringData;
    v23 = (char *)L"Charm.Local,13.1" - (char *)spszTelemetryId._pszStringData;
    v14 = 17LL;
    do
    {
      v24 = v14 - 1;
      if ( v14 == 1 )
        break;
      v25 = *(wchar_t *)((char *)v12 + v23);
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
            &spszTelemetryId,
            0x10uLL);
    pszStringData = spszTelemetryId._pszStringData;
    v9 = v18;
    if ( v18 < 0 )
      goto LABEL_55;
    v12 = spszTelemetryId._pszStringData;
    v19 = (char *)L"Charm.Local,14.1" - (char *)spszTelemetryId._pszStringData;
    v14 = 17LL;
    do
    {
      v20 = v14 - 1;
      if ( v14 == 1 )
        break;
      v21 = *(wchar_t *)((char *)v12 + v19);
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
          &spszTelemetryId,
          0x10uLL);
  pszStringData = spszTelemetryId._pszStringData;
  v9 = v10;
  if ( v10 >= 0 )
  {
    v12 = spszTelemetryId._pszStringData;
    v13 = (char *)L"Charm.Local,15.1" - (char *)spszTelemetryId._pszStringData;
    v14 = 17LL;
    do
    {
      v15 = v14 - 1;
      if ( v14 == 1 )
        break;
      v16 = *(wchar_t *)((char *)v12 + v13);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
    }
    while ( v15 );
LABEL_14:
    spszTelemetryId._cchStringData = 16LL;
    v17 = v12 - 1;
    if ( v14 )
      v17 = v12;
LABEL_54:
    *v17 = 0;
  }
LABEL_55:
  if ( v9 >= 0 )
  {
    memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
    *a3 = pszStringData;
  }
LABEL_57:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
  return (unsigned int)v9;
}
