/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18001FD8C
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18001FCE0 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18001B758 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180020360 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     _AppSupportsType @ 0x18025D76C (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x18025D8F0 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // r14
  int v7; // r12d
  __int64 v8; // rbx
  __int64 v9; // r15
  unsigned __int64 v10; // rbx
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  signed __int64 v13; // r9
  __int16 v14; // ax
  char *v15; // rax
  LPWSTR FileNameW; // rax
  __int64 v17; // r8
  LPWSTR v18; // rsi
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  signed __int64 v21; // rsi
  __int16 v22; // ax
  char *v23; // rax
  __int64 v24; // rbx
  HKEY v25; // rsi
  GUID *v27; // rax
  __int64 *v28; // rbx
  __int64 v29; // rbx
  int v30; // eax
  const struct _GUID *v32; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  __int64 v34; // [rsp+38h] [rbp-38h]
  __int64 v35; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v36; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v37; // [rsp+50h] [rbp-20h] BYREF

  v4 = 0;
  v36 = a3;
  v5 = -1LL;
  LODWORD(hKey) = a2;
  v34 = a1;
  *(_DWORD *)(a1 + 88) = a2;
  v7 = a2;
  v35 = 1LL;
  v8 = a1;
  v9 = a1 + 96;
  if ( a3 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                a1 + 96,
                v10,
                a3) < 0 )
      return v4;
    v11 = *(char **)v9;
    v12 = v10 + 1;
    if ( v10 > 0x7FFFFFFE )
    {
      if ( v10 != -1LL )
        *(_WORD *)v11 = 0;
    }
    else
    {
      v13 = (char *)v36 - v11;
      do
      {
        if ( v12 == 1 )
          break;
        v14 = *(_WORD *)&v11[v13];
        if ( !v14 )
          break;
        *(_WORD *)v11 = v14;
        v11 += 2;
        --v12;
      }
      while ( v12 );
      v15 = v11 - 2;
      if ( v12 )
        v15 = v11;
      *(_WORD *)v15 = 0;
    }
    *(_QWORD *)(v9 + 8) = v10;
    v8 = v34;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
  }
  FileNameW = PathFindFileNameW(a4);
  v18 = FileNameW;
  if ( FileNameW )
  {
    do
      ++v5;
    while ( FileNameW[v5] );
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                v8 + 120,
                v5,
                v17) < 0 )
      return v4;
    v19 = *(char **)(v8 + 120);
    v20 = v5 + 1;
    if ( v5 > 0x7FFFFFFE )
    {
      if ( v5 != -1LL )
        *(_WORD *)v19 = 0;
    }
    else
    {
      v21 = (char *)v18 - v19;
      do
      {
        if ( v20 == 1 )
          break;
        v22 = *(_WORD *)&v19[v21];
        if ( !v22 )
          break;
        *(_WORD *)v19 = v22;
        v19 += 2;
        --v20;
      }
      while ( v20 );
      v7 = (int)hKey;
      v23 = v19 - 2;
      if ( v20 )
        v23 = v19;
      *(_WORD *)v23 = 0;
    }
    *(_QWORD *)(v8 + 128) = v5;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8 + 120);
  }
  hKey = 0LL;
  *(_QWORD *)&v37.Data1 = 0LL;
  *(_QWORD *)v37.Data4 = 0LL;
  if ( v7 == 8 || v7 == 16 || v7 == 128 )
  {
    if ( v7 == 8 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v20) )
        return v4;
      OpenHKCRApplicationKey(*(_QWORD *)(v8 + 120), 0LL, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey(*(_QWORD *)(v8 + 120), 3LL, &hKey) >= 0 && v7 == 128 )
    {
      v24 = v34;
      v25 = hKey;
      if ( !(unsigned int)AppSupportsType(hKey, *(_QWORD *)(v34 + 96)) )
      {
        RegCloseKey(v25);
        v25 = 0LL;
      }
LABEL_31:
      if ( !v25 )
        return v4;
      goto LABEL_46;
    }
    v24 = v34;
    v25 = hKey;
    goto LABEL_31;
  }
  if ( v7 == 256 )
  {
    v30 = OpenHKCRApplicationKey(*(_QWORD *)(v8 + 120), 3LL, &hKey);
    v25 = hKey;
    v24 = v34;
    if ( v30 < 0 )
    {
LABEL_47:
      if ( !v25 )
        return v4;
      goto LABEL_40;
    }
LABEL_46:
    a4 = 0LL;
    v37 = CLSID_AssocApplicationElement;
    goto LABEL_47;
  }
  if ( !v36 || *v36 != 46 )
    LODWORD(v35) = 0;
  v24 = v34;
  v27 = &CLSID_AssocFixedProgidElement;
  if ( !(_DWORD)v35 )
    v27 = &CLSID_AssocProtocolElement;
  v25 = HKEY_CLASSES_ROOT;
  v37 = *v27;
LABEL_40:
  v28 = (__int64 *)(v24 + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v28);
  if ( (int)AssocElementCreateAndInitForOpenWith(&v37, v36, v25, (char *)a4, v32, (void **)v28) >= 0 )
  {
    v29 = *v28;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    LOBYTE(v4) = (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, unsigned __int16 **))(*(_QWORD *)v29 + 64LL))(
                   v29,
                   35651598LL,
                   0LL,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v36) >= 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  }
  if ( v25 != HKEY_CLASSES_ROOT )
    RegCloseKey(v25);
  return v4;
}
