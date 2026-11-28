/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18003ED70
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18003F094 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJIPEAU_GUID@@@Z @ 0x1800237BC (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJIPEAU_GUID@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?GetClassID@CAssocProgidElement@@MEAAJPEAU_GUID@@@Z @ 0x180040D60 (-GetClassID@CAssocProgidElement@@MEAAJPEAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803D0CBC (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  int ContextMenuVerbs; // ebx
  __int64 (__fastcall *v4)(CAssocProgidElement *__hidden, struct _GUID *); // rax
  int ClassID; // eax
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  int v11; // eax
  void *v12; // rbx
  LPVOID v13; // rcx
  void *v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const WCHAR *v19; // rax
  rsize_t v20; // rdi
  char *v21; // rax
  char *v22; // rbx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-50h]
  void *v26; // [rsp+28h] [rbp-48h] BYREF
  char v27; // [rsp+30h] [rbp-40h]
  void *lpMem; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  CAssocProgidElement *v30; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v32; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v30 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CAssocProgidElement **))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v30);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v2,
      v25);
    goto LABEL_17;
  }
  v4 = *(__int64 (__fastcall **)(CAssocProgidElement *__hidden, struct _GUID *))(*(_QWORD *)v30 + 24LL);
  if ( v4 == CAssocProgidElement::GetClassID )
    ClassID = CAssocProgidElement::GetClassID(v30, &v32);
  else
    ClassID = v4(v30, &v32);
  ContextMenuVerbs = ClassID;
  if ( ClassID < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)ClassID,
      v25);
    goto LABEL_17;
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  v6 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v6 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( !v6 )
  {
    v16 = CRegistryVerbArray::AddCloudFilesVerbs(this);
    ContextMenuVerbs = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v16,
        v25);
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  v7 = 0LL;
  v8 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
  pv = 0LL;
  if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    v8 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
  if ( !v8 )
  {
    lpMem = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpMem);
    v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 1))(
            *((_QWORD *)this + 1),
            &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
            &lpMem);
    ContextMenuVerbs = v11;
    if ( v11 < 0 )
    {
      v17 = 186LL;
    }
    else
    {
      v12 = lpMem;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v11 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, &pv);
      ContextMenuVerbs = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpMem);
        v13 = pv;
        if ( !pv )
        {
LABEL_16:
          ContextMenuVerbs = 0;
          goto LABEL_17;
        }
        goto LABEL_22;
      }
      v17 = 187LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v11,
      v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpMem);
    goto LABEL_45;
  }
  v9 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
  if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    v9 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
  if ( v9 )
    goto LABEL_14;
  v18 = 0x7FFFFFFFLL;
  v19 = L"*";
  do
  {
    if ( !*v19 )
      break;
    ++v19;
    --v18;
  }
  while ( v18 );
  v20 = 2 * (v19 - L"*");
  v21 = (char *)CoTaskMemAlloc(v20 + 2);
  v22 = v21;
  if ( v21 )
  {
    memcpy_s(v21, v20 + 2, L"*", v20);
    *(_WORD *)&v22[v20] = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    v22);
  v13 = pv;
  if ( !pv )
  {
    ContextMenuVerbs = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)0x8007000ELL,
      v25);
    goto LABEL_45;
  }
LABEL_22:
  lpMem = 0LL;
  v26 = 0LL;
  v27 = 1;
  ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(v13, &v31, &v26);
  if ( v27 )
  {
    v14 = v26;
    if ( v26 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v14;
    }
  }
  if ( ContextMenuVerbs < 0 )
  {
    v23 = (unsigned int)ContextMenuVerbs;
    v24 = 200LL;
  }
  else
  {
    v15 = CRegistryVerbArray::AddStateRepoVerbsHelper((HDSA *)this, v31, (struct _GUID *)lpMem);
    ContextMenuVerbs = v15;
    if ( v15 >= 0 )
    {
      CZeroInitNew::operator delete(lpMem);
      v7 = pv;
LABEL_14:
      if ( v7 )
        CoTaskMemFree(v7);
      goto LABEL_16;
    }
    v23 = (unsigned int)v15;
    v24 = 201LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)v23,
    (int)&lpMem);
  CZeroInitNew::operator delete(lpMem);
LABEL_45:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  return (unsigned int)ContextMenuVerbs;
}
