/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800551A0
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180085930 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18005536C (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x180055460 (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 *     ??$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z @ 0x180055500 (--$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180085808 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800858E0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014EC08 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        wchar_t *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  __int64 *v5; // rbx
  __int64 v6; // r15
  int TokenInformationNo; // eax
  int v8; // esi
  int ExtensionProgIds; // eax
  unsigned __int64 v11; // rax
  void *v12; // rax
  void *v13; // rdi
  int inited; // eax
  wchar_t *v15; // rax
  wchar_t *i; // rax
  __int64 v17; // rdx
  unsigned __int8 v18; // [rsp+30h] [rbp-50h]
  unsigned int v19; // [rsp+34h] [rbp-4Ch] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-40h] BYREF
  wchar_t Delimiter[4]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  Context = this;
  if ( this
    && (unsigned __int8)utl::binary_search<unsigned short const * *,unsigned short const *,StringCompare>(
                          &s_rgwszSystemReservedProtocols,
                          &s_rgwszSystemReservedFileExts,
                          &Context,
                          v18) )
  {
    return 2147943555LL;
  }
  v5 = 0LL;
  v21 = 0LL;
  v6 = 0LL;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported((StateRepoHelpers *)this) )
  {
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(&v21);
    v8 = TokenInformationNo;
    if ( TokenInformationNo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)TokenInformationNo);
      goto LABEL_27;
    }
    v5 = v21;
    v6 = *v21;
  }
  wcscpy(Delimiter, L"\n");
  v19 = 0;
  ExtensionProgIds = GetExtensionProgIds(v6, L"windows.protocol", this, &v19, 0LL);
  v8 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)ExtensionProgIds);
    goto LABEL_27;
  }
  if ( v19 <= 1 )
  {
LABEL_8:
    if ( v5 )
      CZeroInitNew::operator delete(v5);
    return 0LL;
  }
  v11 = 2LL * v19;
  if ( !is_mul_ok(v19, 2uLL) )
    v11 = -1LL;
  v12 = operator new(v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    inited = GetExtensionProgIds(v6, L"windows.protocol", this, &v19, v12);
    v8 = inited;
    if ( inited < 0 )
    {
      v17 = 151LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited);
      CZeroInitNew::operator delete(v13);
LABEL_27:
      Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v21);
      if ( v8 >= 0 )
        return 0LL;
      goto LABEL_28;
    }
    Context = 0LL;
    v15 = wcstok_s((wchar_t *)v13, Delimiter, &Context);
    if ( v15 )
    {
      inited = CProgidArray::InitUrlAssoc(a2, v15);
      v8 = inited;
      if ( inited >= 0 )
      {
        for ( i = wcstok_s(0LL, Delimiter, &Context); i; i = wcstok_s(0LL, Delimiter, &Context) )
          CProgidArray::FindOrAdd(a2, i);
        CZeroInitNew::operator delete(v13);
        goto LABEL_8;
      }
      v17 = 156LL;
      goto LABEL_26;
    }
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8000FFFFLL);
    CZeroInitNew::operator delete(v13);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v21);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8007000ELL);
    CZeroInitNew::operator delete(0LL);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v21);
  }
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7E,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
