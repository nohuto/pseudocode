/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18006940C
 * Callers:
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1800128F4 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180068848 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A7C34 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1802040E0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18003BD4C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18003C0F4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x18005276C (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x180069610 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800AB1B0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801068B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@QEAA@XZ @ 0x180115680 (--1-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@w.c)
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
  wchar_t *v13; // rax
  wchar_t *v14; // rdi
  int ExtensionProgIds; // eax
  wchar_t *v16; // rax
  int inited; // eax
  wchar_t *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-38h] BYREF
  wchar_t Delimiter[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v26; // [rsp+58h] [rbp-18h] BYREF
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
      v24 = 0LL;
      v8 = 0LL;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
      {
        token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v24);
        v10 = token_information;
        if ( token_information < 0 )
        {
          v19 = 139LL;
          goto LABEL_26;
        }
        v7 = v24;
        v8 = *v24;
      }
      v21 = 0;
      wcscpy(Delimiter, L"\n");
      token_information = GetExtensionProgIds(v8, L"windows.fileTypeAssociation", this, &v21, 0LL);
      v10 = token_information;
      if ( token_information >= 0 )
      {
        if ( v21 <= 1 )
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
        v12 = 2LL * v21;
        if ( !is_mul_ok(v21, 2uLL) )
          v12 = -1LL;
        v13 = (wchar_t *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
        v26 = v13;
        v14 = v13;
        if ( v13 )
        {
          ExtensionProgIds = GetExtensionProgIds(v8, L"windows.fileTypeAssociation", this, &v21, v13);
          v10 = ExtensionProgIds;
          if ( ExtensionProgIds < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x97,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
              (const char *)(unsigned int)ExtensionProgIds);
            wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&v26);
            goto LABEL_28;
          }
          Context = 0LL;
          v16 = wcstok_s(v14, Delimiter, &Context);
          if ( v16 )
          {
            inited = CProgidArray::InitUrlAssoc(a2, v16);
            v10 = inited;
            if ( inited >= 0 )
            {
              while ( 1 )
              {
                v18 = wcstok_s(0LL, Delimiter, &Context);
                if ( !v18 )
                  break;
                CProgidArray::FindOrAdd(a2, v18);
              }
              CZeroInitNew::operator delete(v14);
              goto LABEL_10;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9C,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
              (const char *)(unsigned int)inited);
            CZeroInitNew::operator delete(v14);
LABEL_28:
            wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v24, 0LL);
            goto LABEL_13;
          }
          v10 = -2147418113;
          v20 = 155LL;
        }
        else
        {
          v10 = -2147024882;
          v20 = 150LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)v10);
        wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>::~unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>(&v26);
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset((void **)&v24, 0LL);
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD6,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)v10);
        return v10;
      }
      v19 = 145LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)token_information);
      goto LABEL_28;
    }
  }
  return 2147943555LL;
}
