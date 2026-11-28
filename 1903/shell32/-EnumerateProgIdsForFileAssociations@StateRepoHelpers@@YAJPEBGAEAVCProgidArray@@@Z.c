/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180096920
 * Callers:
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x18001E094 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18004997C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180204B00 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180049DF4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18004BF18 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1800960DC (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x180096B24 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800ADDCC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@QEAA@XZ @ 0x180115EB0 (--1-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@w.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        StateRepoHelpers *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rbx
  __int64 v8; // r15
  int token_information; // eax
  unsigned int v10; // esi
  unsigned __int64 v12; // rax
  wchar_t *v13; // rdi
  int ExtensionProgIds; // eax
  wchar_t *v15; // rax
  int inited; // eax
  wchar_t *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-38h] BYREF
  wchar_t Delimiter[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v25; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( StrCmpICW((LPCWSTR)this, L".") )
  {
    *(_DWORD *)Delimiter = 0;
    v5 = IsBannedFileExtension((const unsigned __int16 *)this, (int *)Delimiter);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v5);
      return v6;
    }
    if ( !*(_DWORD *)Delimiter )
    {
      v7 = 0LL;
      pulDeviceFamily = 0;
      v23 = 0LL;
      v8 = 0LL;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
      {
        token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v23);
        v10 = token_information;
        if ( token_information < 0 )
        {
          v18 = 139LL;
          goto LABEL_26;
        }
        v7 = v23;
        v8 = *v23;
      }
      v20 = 0;
      wcscpy(Delimiter, L"\n");
      token_information = GetExtensionProgIds(v8, L"windows.fileTypeAssociation", this, &v20);
      v10 = token_information;
      if ( token_information >= 0 )
      {
        if ( v20 <= 1 )
        {
LABEL_10:
          if ( v7 )
            operator delete(v7, 0x10uLL);
          v10 = 0;
LABEL_13:
          if ( (v10 & 0x80000000) == 0 )
            return 0LL;
          goto LABEL_32;
        }
        v12 = 2LL * v20;
        if ( !is_mul_ok(v20, 2uLL) )
          v12 = -1LL;
        v25 = (wchar_t *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v25;
        if ( v25 )
        {
          ExtensionProgIds = GetExtensionProgIds(v8, L"windows.fileTypeAssociation", this, &v20);
          v10 = ExtensionProgIds;
          if ( ExtensionProgIds < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x97,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
              (const char *)(unsigned int)ExtensionProgIds);
            wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&v25);
            goto LABEL_28;
          }
          Context = 0LL;
          v15 = wcstok_s(v13, Delimiter, &Context);
          if ( v15 )
          {
            inited = CProgidArray::InitUrlAssoc(a2, v15);
            v10 = inited;
            if ( inited >= 0 )
            {
              while ( 1 )
              {
                v17 = wcstok_s(0LL, Delimiter, &Context);
                if ( !v17 )
                  break;
                CProgidArray::FindOrAdd(a2, v17);
              }
              CZeroInitNew::operator delete(v13);
              goto LABEL_10;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9C,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
              (const char *)(unsigned int)inited);
            CZeroInitNew::operator delete(v13);
LABEL_28:
            wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v23, 0LL);
            goto LABEL_13;
          }
          v10 = -2147418113;
          v19 = 155LL;
        }
        else
        {
          v10 = -2147024882;
          v19 = 150LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)v10);
        wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&v25);
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v23, 0LL);
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD6,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)v10);
        return v10;
      }
      v18 = 145LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)token_information);
      goto LABEL_28;
    }
  }
  return 2147943555LL;
}
