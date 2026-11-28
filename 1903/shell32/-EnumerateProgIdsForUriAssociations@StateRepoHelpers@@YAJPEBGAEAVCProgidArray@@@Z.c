/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18004CCC8
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18004BF18 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800AF9B0 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180049DF4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18004BF18 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1800960DC (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800ADDCC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@QEAA@XZ @ 0x180115EB0 (--1-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@w.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        LPCWSTR pszStr1,
        wchar_t *this,
        struct CProgidArray *a3)
{
  wchar_t *v3; // r13
  __int64 v5; // rbx
  int *v6; // rdi
  LPCWSTR *v7; // r14
  __int64 *v9; // rbx
  __int64 v10; // r12
  int token_information; // eax
  unsigned int v12; // esi
  unsigned __int64 v14; // rax
  wchar_t *v15; // rax
  wchar_t *v16; // rdi
  int ExtensionProgIds; // eax
  wchar_t *v18; // rax
  int inited; // eax
  wchar_t *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-40h]
  unsigned int v24; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-20h] BYREF
  DWORD pulDeviceFamily; // [rsp+48h] [rbp-18h] BYREF
  wchar_t Delimiter[2]; // [rsp+4Ch] [rbp-14h] BYREF
  wchar_t *v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  Context = this;
  v3 = this;
  if ( pszStr1 )
  {
    v5 = 26LL;
    v6 = (int *)&s_rgwszSystemReservedProtocols;
    do
    {
      v7 = (LPCWSTR *)&v6[2 * (v5 / 2)];
      if ( StrCmpICW(*v7, pszStr1) < 0 )
      {
        v6 = (int *)(v7 + 1);
        v5 += -1 - v5 / 2;
      }
      else
      {
        v5 /= 2LL;
      }
    }
    while ( v5 > 0 );
    v3 = Context;
    if ( v6 != &dword_18067A880 && StrCmpICW(pszStr1, *(LPCWSTR *)v6) >= 0 )
      return 2147943555LL;
  }
  v9 = 0LL;
  pulDeviceFamily = 0;
  v26 = 0LL;
  v10 = 0LL;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&v26);
    v12 = token_information;
    if ( token_information < 0 )
    {
      v21 = 139LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)token_information,
        v23);
      goto LABEL_36;
    }
    v9 = v26;
    v10 = *v26;
  }
  v24 = 0;
  v23 = 0;
  wcscpy(Delimiter, L"\n");
  token_information = GetExtensionProgIds(v10, L"windows.protocol", pszStr1, &v24);
  v12 = token_information;
  if ( token_information < 0 )
  {
    v21 = 145LL;
    goto LABEL_34;
  }
  if ( v24 <= 1 )
  {
LABEL_16:
    if ( v9 )
      operator delete(v9, 0x10uLL);
    v12 = 0;
LABEL_19:
    if ( (v12 & 0x80000000) == 0 )
      return 0LL;
    goto LABEL_40;
  }
  v14 = 2LL * v24;
  if ( !is_mul_ok(v24, 2uLL) )
    v14 = -1LL;
  v15 = (wchar_t *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v29 = v15;
  v16 = v15;
  if ( v15 )
  {
    v23 = (int)v15;
    ExtensionProgIds = GetExtensionProgIds(v10, L"windows.protocol", pszStr1, &v24);
    v12 = ExtensionProgIds;
    if ( ExtensionProgIds < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)ExtensionProgIds,
        v23);
      wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&v29);
      goto LABEL_36;
    }
    Context = 0LL;
    v18 = wcstok_s(v16, Delimiter, &Context);
    if ( v18 )
    {
      inited = CProgidArray::InitUrlAssoc((CProgidArray *)v3, v18);
      v12 = inited;
      if ( inited >= 0 )
      {
        while ( 1 )
        {
          v20 = wcstok_s(0LL, Delimiter, &Context);
          if ( !v20 )
            break;
          CProgidArray::FindOrAdd((CProgidArray *)v3, v20);
        }
        CZeroInitNew::operator delete(v16);
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited,
        v23);
      CZeroInitNew::operator delete(v16);
LABEL_36:
      wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v26, 0LL);
      goto LABEL_19;
    }
    v12 = -2147418113;
    v22 = 155LL;
  }
  else
  {
    v12 = -2147024882;
    v22 = 150LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)v12,
    v23);
  wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&v29);
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v26, 0LL);
LABEL_40:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7E,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)v12,
    v23);
  return v12;
}
