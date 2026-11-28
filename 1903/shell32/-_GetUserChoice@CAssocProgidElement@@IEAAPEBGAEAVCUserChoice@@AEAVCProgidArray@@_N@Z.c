/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x18004A100
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800154FC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180022074 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18004997C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18008FE10 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1800A417C (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     FreeMRUList @ 0x1800AE7F4 (FreeMRUList.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800AF9B0 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800CA008 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x180403FFC (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 */

StateRepoHelpers *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        StateRepoHelpers **a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  StateRepoHelpers *v8; // rdi
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rbx
  HKEY v11; // rbx
  __int64 v12; // rdx
  HKEY *v13; // rdx
  StateRepoHelpers *v15; // rcx
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 i; // r14
  HKEY v20; // rbx
  const WCHAR *FileNameW; // rax
  HKEY v22; // rbx
  unsigned int v23; // r15d
  unsigned __int64 v24; // r14
  bool v25; // al
  HKEY v26; // rbx
  const WCHAR *v28; // rax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+88h] [rbp-78h]
  WCHAR pszStr2[266]; // [rsp+8Ch] [rbp-74h] BYREF

  v8 = 0LL;
  if ( (*(int (__fastcall **)(StateRepoHelpers **, _QWORD, _QWORD))*a2)(a2, *((_QWORD *)this + 6), 0LL) < 0 )
    goto LABEL_20;
  v8 = a2[1];
  if ( !v8 )
    goto LABEL_20;
  if ( !*(_WORD *)v8 || RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)v8, 0, 0x20019u, &hKey) )
  {
    if ( !StateRepoHelpers::QueryStateRepoForProgIdPresence(v8, v9) )
    {
      v8 = 0LL;
      goto LABEL_17;
    }
  }
  else
  {
    RegCloseKey(hKey);
  }
  v10 = 0LL;
  if ( *((_QWORD *)a3 + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v10), -1, (LPCWCH)v8, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v10 >= *((_QWORD *)a3 + 1) )
        goto LABEL_9;
    }
    v11 = *(HKEY *)(*(_QWORD *)a3 + 8 * v10);
  }
  else
  {
LABEL_9:
    v11 = 0LL;
  }
  if ( !v11 && SHStrDupW((LPCWSTR)v8, (LPWSTR *)&hKey) >= 0 )
  {
    v12 = *((_QWORD *)a3 + 1);
    if ( v12 == *((_QWORD *)a3 + 3)
      && (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                a3,
                v12 + 1) < 0 )
    {
      CoTaskMemFree(hKey);
    }
    else
    {
      v13 = (HKEY *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
      if ( v13 )
        *v13 = hKey;
      v11 = hKey;
    }
  }
  v8 = (StateRepoHelpers *)v11;
LABEL_17:
  if ( v8 )
    return v8;
LABEL_20:
  v15 = a2[3];
  if ( v15 && IsProgidRegistered(v15, 0LL) )
  {
    *((_BYTE *)this + 216) = 0;
    return a2[3];
  }
  v16 = (unsigned __int16 *)*((_QWORD *)this + 6);
  if ( a4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v16);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v16);
  *((_BYTE *)this + 216) = 1;
  v17 = *((_QWORD *)a3 + 1);
  if ( !v17 )
  {
    v28 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v8;
    return (StateRepoHelpers *)v28;
  }
  v18 = v17 - 1;
  if ( !v18 )
    return **(StateRepoHelpers ***)a3;
  if ( v18 == 1 )
  {
    if ( !a4 )
      return *(StateRepoHelpers **)(*(_QWORD *)a3 + 8LL);
    goto LABEL_37;
  }
  if ( a4 )
  {
LABEL_37:
    v36 = 0LL;
    v37 = 0;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v36, *((const unsigned __int16 **)this + 6))
      && CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v36) )
    {
      for ( i = 0LL; !v8 && i < *((_QWORD *)a3 + 1); ++i )
      {
        hKey = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
        if ( (int)AssocElemCreateForClass(
                    &CLSID_AssocProgidElement,
                    *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
                    &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    (void **)&hKey) >= 0 )
        {
          v20 = hKey;
          pszPath = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          pszStr1 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
          v34 = -1LL;
          v35 = -1LL;
          if ( (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 33619975LL,
                 0LL,
                 &pszPath) >= 0
            && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
            || (v22 = hKey,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1),
                v31 = -1LL,
                v32 = -1LL,
                (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v22 + 24LL))(
                  v22,
                  458757LL,
                  0LL,
                  &pszStr1) >= 0)
            && !StrCmpICW(pszStr1, pszStr2) )
          {
            v8 = *(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * i);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
      }
    }
    if ( v36 )
      FreeMRUList();
  }
  v23 = 0;
  v24 = a4 ^ 1u;
  if ( v24 < *((_QWORD *)a3 + 1) )
  {
    do
    {
      if ( a4 )
      {
        if ( v8 )
          return v8;
      }
      else if ( v23 >= 2 )
      {
        goto LABEL_67;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v25 = IsProgidRegistered(*(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v24), &hKey);
      v26 = hKey;
      if ( v25 && (!hKey || SHRegGetValueW(hKey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) != 0) )
      {
        ++v23;
        v8 = *(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v24);
      }
      if ( v26 )
        RegCloseKey(v26);
      v24 = (unsigned int)(v24 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v24 < *((_QWORD *)a3 + 1) );
  }
  if ( !a4 )
  {
LABEL_67:
    if ( v23 != 1 )
      return (StateRepoHelpers *)L"Undecided";
  }
  return v8;
}
