/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800C93D0
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800520BC (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180053588 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180014B8C (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800569B0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800871E4 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800C9720 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800C9774 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     FreeMRUList @ 0x1800C9880 (FreeMRUList.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180102400 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1801096A8 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
StateRepoHelpers *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        StateRepoHelpers **a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  int v4; // r13d
  StateRepoHelpers *v8; // rsi
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rbx
  HKEY v11; // rbx
  __int64 v12; // rdx
  HKEY *v13; // rdx
  StateRepoHelpers *v15; // rcx
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned int v18; // r15d
  unsigned __int64 v19; // rdi
  bool v20; // al
  HKEY v21; // rbx
  const WCHAR *v23; // rax
  unsigned __int64 i; // r15
  HKEY v25; // rbx
  int (__fastcall *v26)(HKEY, __int64, _QWORD, LPCWSTR *); // rdi
  const WCHAR *FileNameW; // rax
  HKEY v28; // rbx
  int (__fastcall *v29)(HKEY, __int64, _QWORD, LPCWSTR *); // rdi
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

  v4 = a4;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(StateRepoHelpers **, _QWORD, _QWORD))*a2)(a2, *((_QWORD *)this + 6), 0LL) < 0 )
    goto LABEL_19;
  v8 = a2[1];
  if ( !v8 )
    goto LABEL_19;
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
      && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                (__int64)a3,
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
LABEL_19:
  v15 = a2[3];
  if ( v15 && IsProgidRegistered(v15, 0LL) )
  {
    *((_BYTE *)this + 216) = 0;
    return a2[3];
  }
  v16 = (unsigned __int16 *)*((_QWORD *)this + 6);
  if ( (_BYTE)v4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v16);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v16);
  *((_BYTE *)this + 216) = 1;
  v17 = *((_QWORD *)a3 + 1);
  switch ( v17 )
  {
    case 0uLL:
      v23 = L"Unknown";
      if ( (*((_BYTE *)this + 220) & 1) != 0 )
        return v8;
      return (StateRepoHelpers *)v23;
    case 1uLL:
      return **(StateRepoHelpers ***)a3;
    case 2uLL:
      if ( !(_BYTE)v4 )
        return *(StateRepoHelpers **)(*(_QWORD *)a3 + 8LL);
      goto LABEL_30;
  }
  if ( (_BYTE)v4 )
  {
LABEL_30:
    v37 = 0LL;
    v38 = 0;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( (unsigned int)CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v37, *((const unsigned __int16 **)this + 6))
      && (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v37) )
    {
      for ( i = 0LL; !v8 && i < *((_QWORD *)a3 + 1); ++i )
      {
        hKey = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
        if ( (int)AssocElemCreateForClass(
                    &CLSID_AssocProgidElement,
                    *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
                    &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    (void **)&hKey) >= 0 )
        {
          pszPath = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          pszStr1 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          v25 = hKey;
          v26 = *(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)hKey + 24LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          v35 = -1LL;
          v36 = -1LL;
          if ( v26(v25, 33619975LL, 0LL, &pszPath) >= 0
            && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
            || (v28 = hKey,
                v29 = *(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)hKey + 24LL),
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
                v32 = -1LL,
                v33 = -1LL,
                v29(v28, 458757LL, 0LL, &pszStr1) >= 0)
            && !StrCmpICW(pszStr1, pszStr2) )
          {
            v8 = *(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * i);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
      }
    }
    if ( v37 )
      FreeMRUList();
    v17 = *((_QWORD *)a3 + 1);
  }
  v18 = 0;
  v19 = v4 ^ 1u;
  if ( v19 < v17 )
  {
    do
    {
      if ( (_BYTE)v4 )
      {
        if ( v8 )
          return v8;
      }
      else if ( v18 >= 2 )
      {
        goto LABEL_74;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v20 = IsProgidRegistered(*(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v19), &hKey);
      v21 = hKey;
      if ( v20 && (!hKey || SHRegGetValueW(hKey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) != 0) )
      {
        v8 = *(StateRepoHelpers **)(*(_QWORD *)a3 + 8 * v19);
        ++v18;
      }
      if ( v21 )
        RegCloseKey(v21);
      v19 = (unsigned int)(v19 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v19 < *((_QWORD *)a3 + 1) );
  }
  if ( !(_BYTE)v4 )
  {
LABEL_74:
    if ( v18 != 1 )
      return (StateRepoHelpers *)L"Undecided";
  }
  return v8;
}
