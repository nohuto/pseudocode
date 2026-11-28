/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180040A74
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18005C220 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800856B0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180085808 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180085930 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800859FC (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180085F60 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18009A760 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     FreeMRUList @ 0x1800D6CF0 (FreeMRUList.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800D6DAC (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800D6DDC (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        const unsigned __int16 **a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  __int64 v5; // rdx
  const unsigned __int16 *v9; // rdi
  __int64 (__fastcall *v10)(struct CUserChoice *, __int64, _QWORD); // rax
  int v11; // eax
  const WCHAR *v13; // rcx
  StateRepoHelpers *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r15d
  unsigned __int64 v18; // r14
  bool v19; // al
  HKEY v20; // rbx
  unsigned __int64 v22; // r14
  HKEY v23; // rbx
  const WCHAR *FileNameW; // rax
  HKEY v25; // rbx
  const WCHAR *v26; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+88h] [rbp-78h]
  WCHAR pszStr2[266]; // [rsp+8Ch] [rbp-74h] BYREF

  v5 = *((_QWORD *)this + 6);
  v9 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct CUserChoice *, __int64, _QWORD))*a2;
  if ( (char *)v10 == (char *)CUserChoiceForFileAssociation::Open )
  {
    v11 = CUserChoiceForFileAssociation::Open(a2, v5, 0LL);
  }
  else if ( (char *)v10 == (char *)CUserChoiceForUrlAssociation::Open )
  {
    v11 = CUserChoiceForUrlAssociation::Open(a2, v5, 0LL);
  }
  else
  {
    v11 = v10((struct CUserChoice *)a2, v5, 0LL);
  }
  if ( v11 >= 0 )
  {
    v9 = a2[1];
    if ( v9 )
    {
      v9 = IsProgidRegistered(a2[1], 0LL) ? CProgidArray::FindOrAdd(a3, v9) : 0LL;
      if ( v9 )
        return v9;
    }
  }
  v13 = a2[3];
  if ( v13 && IsProgidRegistered(v13, 0LL) )
  {
    *((_BYTE *)this + 216) = 0;
    return a2[3];
  }
  v14 = (StateRepoHelpers *)*((_QWORD *)this + 6);
  if ( a4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v14);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v14);
  *((_BYTE *)this + 216) = 1;
  v15 = *((_QWORD *)a3 + 1);
  if ( !v15 )
  {
    v26 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v9;
    return v26;
  }
  v16 = v15 - 1;
  if ( !v16 )
    return **(const unsigned __int16 ***)a3;
  if ( v16 == 1 )
  {
    if ( !a4 )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
    goto LABEL_21;
  }
  if ( a4 )
  {
LABEL_21:
    v34 = 0LL;
    v35 = 0;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( (unsigned int)CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v34, *((const unsigned __int16 **)this + 6))
      && (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v34) )
    {
      v22 = 0LL;
      do
      {
        if ( v22 >= *((_QWORD *)a3 + 1) )
          break;
        hkey = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&hkey);
        if ( (int)AssocElemCreateForClass(
                    &CLSID_AssocProgidElement,
                    *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v22),
                    &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    (void **)&hkey) >= 0 )
        {
          v23 = hkey;
          pszPath = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          pszStr1 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
          v32 = -1LL;
          v33 = -1LL;
          if ( (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v23 + 24LL))(
                 v23,
                 33619975LL,
                 0LL,
                 &pszPath) >= 0
            && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
            || (v25 = hkey,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1),
                v29 = -1LL,
                v30 = -1LL,
                (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v25 + 24LL))(
                  v25,
                  458757LL,
                  0LL,
                  &pszStr1) >= 0)
            && !StrCmpICW(pszStr1, pszStr2) )
          {
            v9 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v22);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&hkey);
        ++v22;
      }
      while ( !v9 );
    }
    if ( v34 )
      FreeMRUList();
  }
  v17 = 0;
  v18 = a4 ^ 1u;
  if ( v18 < *((_QWORD *)a3 + 1) )
  {
    do
    {
      if ( a4 )
      {
        if ( v9 )
          return v9;
      }
      else if ( v17 >= 2 )
      {
        goto LABEL_58;
      }
      hkey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hkey,
        0LL);
      v19 = IsProgidRegistered(*(LPCWSTR *)(*(_QWORD *)a3 + 8 * v18), &hkey);
      v20 = hkey;
      if ( v19 && (!hkey || SHRegGetValueW(hkey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) != 0) )
      {
        ++v17;
        v9 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v18);
      }
      if ( v20 )
        RegCloseKey(v20);
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v18 < *((_QWORD *)a3 + 1) );
  }
  if ( !a4 )
  {
LABEL_58:
    if ( v17 != 1 )
      return L"Undecided";
  }
  return v9;
}
