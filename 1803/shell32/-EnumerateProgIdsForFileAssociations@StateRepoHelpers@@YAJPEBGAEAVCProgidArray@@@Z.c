/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800555B0
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800859FC (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801BA480 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802113D8 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18005536C (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x180055460 (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800554B4 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180085808 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800858E0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014EC08 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        const WCHAR *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  StateRepoHelpers *v8; // rcx
  unsigned int v9; // ebx
  __int64 *v10; // rbx
  __int64 v11; // r15
  int TokenInformationNo; // eax
  int v13; // esi
  int ExtensionProgIds; // eax
  unsigned __int64 v16; // rax
  void *v17; // rax
  void *v18; // rdi
  int inited; // eax
  wchar_t *v20; // rax
  wchar_t *i; // rax
  __int64 v22; // rdx
  unsigned int v23; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-48h] BYREF
  wchar_t Delimiter[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( !StrCmpICW(this, L".") )
    return 2147943555LL;
  *(_DWORD *)Delimiter = 0;
  v7 = IsBannedFileExtension(this, (int *)Delimiter, v5, v6);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v7);
    return v9;
  }
  if ( *(_DWORD *)Delimiter )
    return 2147943555LL;
  v10 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(v8) )
  {
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>((void **)&v26);
    v13 = TokenInformationNo;
    if ( TokenInformationNo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)TokenInformationNo);
      goto LABEL_30;
    }
    v10 = v26;
    v11 = *v26;
  }
  wcscpy(Delimiter, L"\n");
  v23 = 0;
  ExtensionProgIds = GetExtensionProgIds(v11, L"windows.fileTypeAssociation", this, &v23, 0LL);
  v13 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)ExtensionProgIds);
    goto LABEL_30;
  }
  if ( v23 <= 1 )
  {
LABEL_9:
    if ( v10 )
      CZeroInitNew::operator delete(v10);
    return 0LL;
  }
  v16 = 2LL * v23;
  if ( !is_mul_ok(v23, 2uLL) )
    v16 = -1LL;
  v17 = operator new(v16, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  if ( v17 )
  {
    inited = GetExtensionProgIds(v11, L"windows.fileTypeAssociation", this, &v23, v17);
    v13 = inited;
    if ( inited < 0 )
    {
      v22 = 151LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited);
      CZeroInitNew::operator delete(v18);
LABEL_30:
      Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v26);
      if ( v13 >= 0 )
        return 0LL;
      goto LABEL_31;
    }
    Context = 0LL;
    v20 = wcstok_s((wchar_t *)v18, Delimiter, &Context);
    if ( v20 )
    {
      inited = CProgidArray::InitUrlAssoc(a2, v20);
      v13 = inited;
      if ( inited >= 0 )
      {
        for ( i = wcstok_s(0LL, Delimiter, &Context); i; i = wcstok_s(0LL, Delimiter, &Context) )
          CProgidArray::FindOrAdd(a2, i);
        CZeroInitNew::operator delete(v18);
        goto LABEL_9;
      }
      v22 = 156LL;
      goto LABEL_29;
    }
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8000FFFFLL);
    CZeroInitNew::operator delete(v18);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v26);
  }
  else
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8007000ELL);
    CZeroInitNew::operator delete(0LL);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v26);
  }
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v13);
  return (unsigned int)v13;
}
