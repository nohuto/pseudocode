/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180001CFC
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180001C50 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1800022D0 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180029CBC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006142C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     _AppSupportsType @ 0x18025E0EC (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x18025E270 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, unsigned __int16 *a3, const WCHAR *a4)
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
  LPWSTR v17; // rsi
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  signed __int64 v20; // rsi
  __int16 v21; // ax
  char *v22; // rax
  __int64 v23; // rbx
  HKEY v24; // rsi
  GUID *v26; // rax
  void **v27; // rbx
  void *v28; // rbx
  int v29; // eax
  const struct _GUID *v31; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  __int64 v33; // [rsp+38h] [rbp-38h]
  __int64 v34; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v35; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v36; // [rsp+50h] [rbp-20h] BYREF

  v4 = 0;
  v35 = a3;
  v5 = -1LL;
  LODWORD(hKey) = a2;
  v33 = a1;
  *(_DWORD *)(a1 + 88) = a2;
  v7 = a2;
  v34 = 1LL;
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
                v10) < 0 )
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
      v13 = (char *)v35 - v11;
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
    v8 = v33;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
  }
  FileNameW = PathFindFileNameW(a4);
  v17 = FileNameW;
  if ( FileNameW )
  {
    do
      ++v5;
    while ( FileNameW[v5] );
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                v8 + 120,
                v5) < 0 )
      return v4;
    v18 = *(char **)(v8 + 120);
    v19 = v5 + 1;
    if ( v5 > 0x7FFFFFFE )
    {
      if ( v5 != -1LL )
        *(_WORD *)v18 = 0;
    }
    else
    {
      v20 = (char *)v17 - v18;
      do
      {
        if ( v19 == 1 )
          break;
        v21 = *(_WORD *)&v18[v20];
        if ( !v21 )
          break;
        *(_WORD *)v18 = v21;
        v18 += 2;
        --v19;
      }
      while ( v19 );
      v7 = (int)hKey;
      v22 = v18 - 2;
      if ( v19 )
        v22 = v18;
      *(_WORD *)v22 = 0;
    }
    *(_QWORD *)(v8 + 128) = v5;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8 + 120);
  }
  hKey = 0LL;
  *(_QWORD *)&v36.Data1 = 0LL;
  *(_QWORD *)v36.Data4 = 0LL;
  if ( v7 == 8 || v7 == 16 || v7 == 128 )
  {
    if ( v7 == 8 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v19) )
        return v4;
      OpenHKCRApplicationKey(*(_QWORD *)(v8 + 120), 0LL, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey(*(_QWORD *)(v8 + 120), 3LL, &hKey) >= 0 && v7 == 128 )
    {
      v23 = v33;
      v24 = hKey;
      if ( !(unsigned int)AppSupportsType(hKey, *(_QWORD *)(v33 + 96)) )
      {
        RegCloseKey(v24);
        v24 = 0LL;
      }
LABEL_31:
      if ( !v24 )
        return v4;
      goto LABEL_46;
    }
    v23 = v33;
    v24 = hKey;
    goto LABEL_31;
  }
  if ( v7 == 256 )
  {
    v29 = OpenHKCRApplicationKey(*(_QWORD *)(v8 + 120), 3LL, &hKey);
    v24 = hKey;
    v23 = v33;
    if ( v29 < 0 )
    {
LABEL_47:
      if ( !v24 )
        return v4;
      goto LABEL_40;
    }
LABEL_46:
    a4 = 0LL;
    v36 = CLSID_AssocApplicationElement;
    goto LABEL_47;
  }
  if ( !v35 || *v35 != 46 )
    LODWORD(v34) = 0;
  v23 = v33;
  v26 = &CLSID_AssocFixedProgidElement;
  if ( !(_DWORD)v34 )
    v26 = &CLSID_AssocProtocolElement;
  v24 = HKEY_CLASSES_ROOT;
  v36 = *v26;
LABEL_40:
  v27 = (void **)(v23 + 80);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v27);
  if ( (int)AssocElementCreateAndInitForOpenWith(&v36, v35, v24, a4, v31, v27) >= 0 )
  {
    v28 = *v27;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    LOBYTE(v4) = (*(int (__fastcall **)(void *, __int64, _QWORD, GUID *, unsigned __int16 **))(*(_QWORD *)v28 + 64LL))(
                   v28,
                   35651598LL,
                   0LL,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v35) >= 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  }
  if ( v24 != HKEY_CLASSES_ROOT )
    RegCloseKey(v24);
  return v4;
}
