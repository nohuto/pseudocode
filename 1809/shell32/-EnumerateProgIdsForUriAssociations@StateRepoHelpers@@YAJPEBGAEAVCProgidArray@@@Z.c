/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18005B740
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800CCEDC (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18005D17C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801FDED8 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        LPCWSTR pszStr1,
        CProgidArray *this,
        struct CProgidArray *a3)
{
  __int64 v5; // rbx
  const unsigned __int16 * near **v6; // r14
  __int64 *v8; // rbx
  __int64 v9; // r14
  const char *v10; // r9
  __int64 *v11; // rdi
  const char *v12; // r9
  int ExtensionProgIds; // eax
  int LastError; // esi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v17; // rax
  void *v18; // rax
  void *v19; // rdi
  int inited; // eax
  wchar_t *v21; // rax
  wchar_t *i; // rax
  __int64 v23; // rdx
  int ReturnLength; // [rsp+20h] [rbp-40h]
  int ReturnLengtha; // [rsp+20h] [rbp-40h]
  int ReturnLengthb; // [rsp+20h] [rbp-40h]
  DWORD TokenInformationLength; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-2Ch] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-28h] BYREF
  wchar_t Delimiter[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v31; // [rsp+48h] [rbp-18h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( pszStr1 )
  {
    v5 = 26LL;
    v6 = &s_rgwszSystemReservedProtocols;
    do
    {
      if ( StrCmpICW((LPCWSTR)v6[v5 / 2], pszStr1) < 0 )
      {
        v6 += v5 / 2 + 1;
        v5 += -1 - v5 / 2;
      }
      else
      {
        v5 /= 2LL;
      }
    }
    while ( v5 > 0 );
    if ( v6 != &s_rgwszSystemReservedFileExts && StrCmpICW(pszStr1, (LPCWSTR)*v6) >= 0 )
      return 2147943555LL;
  }
  v8 = 0LL;
  pulDeviceFamily = 0;
  v31 = 0LL;
  v9 = 0LL;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength)
      || GetLastError() != 122 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x96,
                    (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v10);
    }
    else
    {
      v11 = (__int64 *)operator new(TokenInformationLength, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v11 )
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A,
          (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
          (const char *)0x8007000ELL,
          ReturnLength);
        goto LABEL_38;
      }
      if ( GetTokenInformation(
             (HANDLE)0xFFFFFFFFFFFFFFFALL,
             TokenUser,
             v11,
             TokenInformationLength,
             &TokenInformationLength) )
      {
        v8 = v11;
        v31 = v11;
LABEL_17:
        v9 = *v8;
        goto LABEL_18;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9B,
                    (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v12);
      CZeroInitNew::operator delete(v11);
    }
    if ( LastError >= 0 )
      goto LABEL_17;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)LastError,
      ReturnLength);
    goto LABEL_45;
  }
LABEL_18:
  wcscpy(Delimiter, L"\n");
  v28 = 0;
  ExtensionProgIds = GetExtensionProgIds(v9, L"windows.protocol", pszStr1, &v28);
  LastError = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)ExtensionProgIds,
      0);
    goto LABEL_45;
  }
  if ( v28 <= 1 )
  {
LABEL_20:
    if ( v8 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v8);
    }
    return 0LL;
  }
  v17 = 2LL * v28;
  if ( !is_mul_ok(v28, 2uLL) )
    v17 = -1LL;
  v18 = operator new(v17, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v18;
  if ( v18 )
  {
    ReturnLengtha = (int)v18;
    inited = GetExtensionProgIds(v9, L"windows.protocol", pszStr1, &v28);
    LastError = inited;
    if ( inited < 0 )
    {
      v23 = 151LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited,
        ReturnLengtha);
      CZeroInitNew::operator delete(v19);
LABEL_45:
      Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v31);
      if ( LastError >= 0 )
        return 0LL;
      goto LABEL_46;
    }
    Context = 0LL;
    v21 = wcstok_s((wchar_t *)v19, Delimiter, &Context);
    if ( v21 )
    {
      inited = CProgidArray::InitUrlAssoc(this, v21);
      LastError = inited;
      if ( inited >= 0 )
      {
        for ( i = wcstok_s(0LL, Delimiter, &Context); i; i = wcstok_s(0LL, Delimiter, &Context) )
          CProgidArray::FindOrAdd(this, i);
        CZeroInitNew::operator delete(v19);
        goto LABEL_20;
      }
      v23 = 156LL;
      goto LABEL_44;
    }
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8000FFFFLL,
      ReturnLengtha);
    CZeroInitNew::operator delete(v19);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v31);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8007000ELL,
      0);
    CZeroInitNew::operator delete(0LL);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v31);
  }
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7E,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)LastError,
    ReturnLengthb);
  return (unsigned int)LastError;
}
