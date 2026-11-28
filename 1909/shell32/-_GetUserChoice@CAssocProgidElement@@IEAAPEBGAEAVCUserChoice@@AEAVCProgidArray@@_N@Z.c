/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180068634
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A7C34 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800AAFFC (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180009BBC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800169E0 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x180036CD0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     FreeMRUList @ 0x180053154 (FreeMRUList.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180054440 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180068848 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18006A34C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x18006A910 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18040395C (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 */

StateRepoHelpers *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        StateRepoHelpers **a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  StateRepoHelpers *v8; // rdi
  const unsigned __int16 *v9; // rdx
  struct CProgidArray *v10; // r8
  __int64 v11; // rbx
  HKEY v12; // rbx
  __int64 v13; // rdx
  HKEY *v14; // rdx
  StateRepoHelpers *v16; // rcx
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 i; // r14
  HKEY v21; // rbx
  const WCHAR *FileNameW; // rax
  HKEY v23; // rbx
  unsigned int v24; // r15d
  unsigned __int64 v25; // r14
  bool v26; // al
  HKEY v27; // rbx
  const WCHAR *v29; // rax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+88h] [rbp-78h]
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
  v11 = 0LL;
  if ( *((_QWORD *)a3 + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v11), -1, (LPCWCH)v8, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v11 >= *((_QWORD *)a3 + 1) )
        goto LABEL_9;
    }
    v12 = *(HKEY *)(*(_QWORD *)a3 + 8 * v11);
  }
  else
  {
LABEL_9:
    v12 = 0LL;
  }
  if ( !v12 && SHStrDupW((LPCWSTR)v8, (LPWSTR *)&hKey) >= 0 )
  {
    v13 = *((_QWORD *)a3 + 1);
    if ( v13 == *((_QWORD *)a3 + 3)
      && (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                (__int64)a3,
                v13 + 1) < 0 )
    {
      CoTaskMemFree(hKey);
    }
    else
    {
      v14 = (HKEY *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
      if ( v14 )
        *v14 = hKey;
      v12 = hKey;
    }
  }
  v8 = (StateRepoHelpers *)v12;
LABEL_17:
  if ( v8 )
    return v8;
LABEL_20:
  v16 = a2[3];
  if ( v16 && IsProgidRegistered(v16, 0LL) )
  {
    *((_BYTE *)this + 216) = 0;
    return a2[3];
  }
  v17 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( a4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v17);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v17, v10);
  *((_BYTE *)this + 216) = 1;
  v18 = *((_QWORD *)a3 + 1);
  if ( !v18 )
  {
    v29 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v8;
    return (StateRepoHelpers *)v29;
  }
  v19 = v18 - 1;
  if ( !v19 )
    return **(StateRepoHelpers ***)a3;
  if ( v19 == 1 )
  {
    if ( !a4 )
      return *(StateRepoHelpers **)(*(_QWORD *)a3 + 8LL);
    goto LABEL_37;
  }
  if ( a4 )
  {
LABEL_37:
    v37 = 0LL;
    v38 = 0;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v37, *((const unsigned __int16 **)this + 6))
      && CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v37) )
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
          v21 = hKey;
          pszPath = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          pszStr1 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          v35 = -1LL;
          v36 = -1LL;
          if ( (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v21 + 24LL))(
                 v21,
                 33619975LL,
                 0LL,
                 &pszPath) >= 0
            && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
            || (v23 = hKey,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
                v32 = -1LL,
                v33 = -1LL,
                (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v23 + 24LL))(
                  v23,
                  458757LL,
                  0LL,
                  &pszStr1) >= 0)
            && !StrCmpICW(pszStr1, pszStr2) )
          {
            v8 = *(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * i);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
      }
    }
    if ( v37 )
      FreeMRUList(v37);
  }
  v24 = 0;
  v25 = a4 ^ 1u;
  if ( v25 < *((_QWORD *)a3 + 1) )
  {
    do
    {
      if ( a4 )
      {
        if ( v8 )
          return v8;
      }
      else if ( v24 >= 2 )
      {
        goto LABEL_67;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v26 = IsProgidRegistered(*(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v25), &hKey);
      v27 = hKey;
      if ( v26 && (!hKey || SHRegGetValueW(hKey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) != 0) )
      {
        ++v24;
        v8 = *(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v25);
      }
      if ( v27 )
        RegCloseKey(v27);
      v25 = (unsigned int)(v25 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v25 < *((_QWORD *)a3 + 1) );
  }
  if ( !a4 )
  {
LABEL_67:
    if ( v24 != 1 )
      return (StateRepoHelpers *)L"Undecided";
  }
  return v8;
}
