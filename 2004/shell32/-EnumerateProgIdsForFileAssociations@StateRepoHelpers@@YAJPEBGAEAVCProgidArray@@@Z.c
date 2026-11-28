/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800AD6B4
 * Callers:
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180026C34 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800520BC (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800569B0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180227AD0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800249EC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18009F40C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800A1F90 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800ACABC (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180223EC8 (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        const WCHAR *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  __int64 *v4; // rbx
  __int64 v5; // r12
  int token_information; // eax
  unsigned int v7; // edi
  char v8; // r15
  unsigned __int64 v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // r14
  int ExtensionProgIds; // eax
  const unsigned __int16 *v14; // rdx
  wchar_t *v15; // rdi
  int inited; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-50h]
  unsigned int v21; // [rsp+38h] [rbp-38h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  wchar_t Delimiter[2]; // [rsp+54h] [rbp-1Ch] BYREF
  wchar_t *v26; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( !StrCmpICW(this, L".") )
    return 2147943555LL;
  v4 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v23);
    v7 = token_information;
    if ( token_information < 0 )
    {
      v17 = 108LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)token_information,
        v19);
      goto LABEL_30;
    }
    v4 = v23;
    v5 = *v23;
  }
  wcscpy(Delimiter, L"\n");
  v21 = 0;
  v19 = 0;
  token_information = GetExtensionProgIds(v5, L"windows.fileTypeAssociation", this, &v21);
  v7 = token_information;
  if ( token_information < 0 )
  {
    v17 = 114LL;
    goto LABEL_28;
  }
  v8 = 1;
  if ( v21 <= 1 )
  {
LABEL_8:
    if ( v4 )
      CZeroInitNew::operator delete(v4, (const struct std::nothrow_t *)0x10);
    v7 = 0;
    goto LABEL_11;
  }
  v10 = 2LL * v21;
  if ( !is_mul_ok(v21, 2uLL) )
    v10 = -1LL;
  v11 = (wchar_t *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v26 = v11;
  if ( v11 )
  {
    v19 = (int)v11;
    ExtensionProgIds = GetExtensionProgIds(v5, L"windows.fileTypeAssociation", this, &v21);
    v7 = ExtensionProgIds;
    if ( ExtensionProgIds < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)ExtensionProgIds,
        v19);
      wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&v26);
LABEL_30:
      wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v23, 0LL);
LABEL_11:
      if ( (v7 & 0x80000000) == 0 )
        return 0LL;
      goto LABEL_34;
    }
    Context = 0LL;
    v15 = wcstok_s(v12, Delimiter, &Context);
    if ( v15 )
    {
      while ( 1 )
      {
        if ( DynamicProgIdHelpers::IsProgIdEnabled((DynamicProgIdHelpers *)v15, v14) )
        {
          if ( v8 )
          {
            inited = CProgidArray::InitUrlAssoc(a2, v15);
            v7 = inited;
            if ( inited < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x85,
                (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
                (const char *)(unsigned int)inited,
                v19);
              CZeroInitNew::operator delete(v12);
              goto LABEL_30;
            }
            v8 = 0;
          }
          else
          {
            CProgidArray::FindOrAdd(a2, v15);
          }
        }
        v15 = wcstok_s(0LL, Delimiter, &Context);
        if ( !v15 )
        {
          CZeroInitNew::operator delete(v12);
          goto LABEL_8;
        }
      }
    }
    v7 = -2147418113;
    v18 = 124LL;
  }
  else
  {
    v7 = -2147024882;
    v18 = 119LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (const char *)v7,
    v19);
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&v26);
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v23, 0LL);
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (const char *)v7,
    v19);
  return v7;
}
