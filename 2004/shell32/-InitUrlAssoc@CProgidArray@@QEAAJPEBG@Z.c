/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1800147D4 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180053588 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800AD6B4 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802247F4 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launc.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180439CB0 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800249EC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180053010 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18009F40C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800A1F90 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800ACABC (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180223EC8 (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CProgidArray::InitUrlAssoc(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  CUrlCapabilityCache *v6; // rcx
  __int64 v7; // rcx
  LPWSTR *v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // r13
  int token_information; // eax
  int v12; // edi
  unsigned __int64 v13; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax
  WCHAR *v17; // rax
  wchar_t *v18; // r15
  int ExtensionProgIds; // eax
  const unsigned __int16 *v20; // rdx
  wchar_t *v21; // rdi
  char v22; // r12
  int inited; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-39h]
  unsigned int v28; // [rsp+30h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-21h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v31; // [rsp+48h] [rbp-11h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-9h] BYREF
  wchar_t Delimiter[2]; // [rsp+54h] [rbp-5h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp+7h]
  __int128 v36; // [rsp+68h] [rbp+Fh]
  char v37; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             this,
             2LL);
  if ( (int)result < 0 )
    return result;
  v5 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v5), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 1) )
        goto LABEL_3;
    }
    v6 = *(CUrlCapabilityCache **)(*(_QWORD *)this + 8 * v5);
  }
  else
  {
LABEL_3:
    v6 = 0LL;
  }
  if ( !v6 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v7 = *((_QWORD *)this + 1);
    if ( v7 == *((_QWORD *)this + 3)
      && (v24 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                  this,
                  v7 + 1),
          v7 = *((_QWORD *)this + 1),
          v24 < 0) )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v6 = (CUrlCapabilityCache *)(v7 + 1);
      *((_QWORD *)this + 1) = v6;
      v8 = (LPWSTR *)(*(_QWORD *)this - 8LL + 8LL * (_QWORD)v6);
      if ( v8 )
        *v8 = ppwsz;
    }
  }
  if ( *((_BYTE *)this + 32) )
    goto LABEL_28;
  *((_BYTE *)this + 32) = 1;
  if ( g_pUrlCapabilityCache )
    CUrlCapabilityCache::EnsureEntry(v6, a2, this, 0);
  pv = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v9 = 0LL;
  v31 = 0LL;
  v10 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&v31);
    v12 = token_information;
    if ( token_information < 0 )
    {
      v25 = 108LL;
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)token_information,
        bIgnoreCase);
      wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v31, 0LL);
      goto LABEL_21;
    }
    v9 = v31;
    v10 = *v31;
  }
  wcscpy(Delimiter, L"\n");
  v28 = 0;
  bIgnoreCase = 0;
  token_information = GetExtensionProgIds(v10, L"windows.protocol", a2, &v28);
  v12 = token_information;
  if ( token_information < 0 )
  {
    v25 = 114LL;
    goto LABEL_56;
  }
  if ( v28 <= 1 )
  {
LABEL_18:
    if ( v9 )
      CZeroInitNew::operator delete(v9, (const struct std::nothrow_t *)0x10);
    v12 = 0;
    goto LABEL_21;
  }
  v16 = 2LL * v28;
  if ( !is_mul_ok(v28, 2uLL) )
    v16 = -1LL;
  v17 = (WCHAR *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  ppwsz = v17;
  if ( !v17 )
  {
    v12 = -2147024882;
    v26 = 119LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)v12,
      bIgnoreCase);
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&ppwsz);
    wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v31, 0LL);
    goto LABEL_60;
  }
  bIgnoreCase = (int)v17;
  ExtensionProgIds = GetExtensionProgIds(v10, L"windows.protocol", a2, &v28);
  v12 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)ExtensionProgIds,
      bIgnoreCase);
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&ppwsz);
    goto LABEL_63;
  }
  Context = 0LL;
  v21 = wcstok_s(v18, Delimiter, &Context);
  if ( !v21 )
  {
    v12 = -2147418113;
    v26 = 124LL;
    goto LABEL_59;
  }
  v22 = 1;
  while ( !DynamicProgIdHelpers::IsProgIdEnabled((DynamicProgIdHelpers *)v21, v20) )
  {
LABEL_45:
    v21 = wcstok_s(0LL, Delimiter, &Context);
    if ( !v21 )
    {
      CZeroInitNew::operator delete(v18);
      goto LABEL_18;
    }
  }
  if ( !v22 )
  {
    CProgidArray::FindOrAdd((CProgidArray *)&pv, v21);
    goto LABEL_45;
  }
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&pv, v21);
  v12 = inited;
  if ( inited >= 0 )
  {
    v22 = 0;
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (const char *)(unsigned int)inited,
    bIgnoreCase);
  CZeroInitNew::operator delete(v18);
LABEL_63:
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v31, 0LL);
LABEL_21:
  if ( v12 < 0 )
  {
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)v12,
      bIgnoreCase);
    goto LABEL_23;
  }
  v12 = 0;
LABEL_23:
  v13 = v35;
  if ( v12 >= 0 )
  {
    for ( i = 0LL; i < v35; v13 = v35 )
      CProgidArray::FindOrAdd(this, *((const unsigned __int16 **)pv + i++));
  }
  v15 = 0LL;
  if ( v13 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v15++));
    while ( v15 < v35 );
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_28:
  result = 2147942402LL;
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  return result;
}
