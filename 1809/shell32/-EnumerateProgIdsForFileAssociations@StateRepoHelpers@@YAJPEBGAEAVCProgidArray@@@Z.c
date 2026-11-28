/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600
 * Callers:
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x18000EAC8 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18005D464 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18006F184 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180201310 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18005D17C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800608A0 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801FDED8 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        StateRepoHelpers *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // rbx
  __int64 v8; // r14
  const char *v9; // r9
  __int64 *v10; // rdi
  const char *v11; // r9
  int ExtensionProgIds; // eax
  int LastError; // r15d
  HANDLE ProcessHeap; // rax
  unsigned __int64 v16; // rax
  void *v17; // rax
  void *v18; // rdi
  int inited; // eax
  wchar_t *v20; // rax
  wchar_t *i; // rax
  __int64 v22; // rdx
  int ReturnLength; // [rsp+20h] [rbp-50h]
  int ReturnLengtha; // [rsp+20h] [rbp-50h]
  int ReturnLengthb; // [rsp+20h] [rbp-50h]
  int ReturnLengthc; // [rsp+20h] [rbp-50h]
  DWORD TokenInformationLength; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-3Ch] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-38h] BYREF
  wchar_t Delimiter[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v31; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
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
        (void *)0xE8,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v5,
        ReturnLength);
      return v6;
    }
    if ( !*(_DWORD *)Delimiter )
    {
      v7 = 0LL;
      v31 = 0LL;
      v8 = 0LL;
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      if ( pulDeviceFamily == 5 || pulDeviceFamily == 10 )
      {
LABEL_12:
        wcscpy(Delimiter, L"\n");
        v28 = 0;
        ExtensionProgIds = GetExtensionProgIds(v8, L"windows.fileTypeAssociation", this, &v28);
        LastError = ExtensionProgIds;
        if ( ExtensionProgIds < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x91,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
            (const char *)(unsigned int)ExtensionProgIds,
            0);
          goto LABEL_37;
        }
        if ( v28 <= 1 )
        {
LABEL_14:
          if ( v7 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v7);
          }
          return 0LL;
        }
        v16 = 2LL * v28;
        if ( !is_mul_ok(v28, 2uLL) )
          v16 = -1LL;
        v17 = operator new(v16, (const struct std::nothrow_t *)&std::nothrow);
        v18 = v17;
        if ( v17 )
        {
          ReturnLengthb = (int)v17;
          inited = GetExtensionProgIds(v8, L"windows.fileTypeAssociation", this, &v28);
          LastError = inited;
          if ( inited < 0 )
          {
            v22 = 151LL;
LABEL_36:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v22,
              (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
              (const char *)(unsigned int)inited,
              ReturnLengthb);
            CZeroInitNew::operator delete(v18);
LABEL_37:
            Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v31);
            if ( LastError >= 0 )
              return 0LL;
            goto LABEL_38;
          }
          Context = 0LL;
          v20 = wcstok_s((wchar_t *)v18, Delimiter, &Context);
          if ( v20 )
          {
            inited = CProgidArray::InitUrlAssoc(a2, v20);
            LastError = inited;
            if ( inited >= 0 )
            {
              for ( i = wcstok_s(0LL, Delimiter, &Context); i; i = wcstok_s(0LL, Delimiter, &Context) )
                CProgidArray::FindOrAdd(a2, i);
              CZeroInitNew::operator delete(v18);
              goto LABEL_14;
            }
            v22 = 156LL;
            goto LABEL_36;
          }
          LastError = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9B,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
            (const char *)0x8000FFFFLL,
            ReturnLengthb);
          CZeroInitNew::operator delete(v18);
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
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)LastError,
          ReturnLengthc);
        return (unsigned int)LastError;
      }
      TokenInformationLength = 0;
      if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength)
        || GetLastError() != 122 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x96,
                      (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                      v9);
      }
      else
      {
        v10 = (__int64 *)operator new(TokenInformationLength, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v10 )
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
            (const char *)0x8007000ELL,
            ReturnLengtha);
          goto LABEL_30;
        }
        if ( GetTokenInformation(
               (HANDLE)0xFFFFFFFFFFFFFFFALL,
               TokenUser,
               v10,
               TokenInformationLength,
               &TokenInformationLength) )
        {
          v7 = v10;
          v31 = v10;
LABEL_11:
          v8 = *v7;
          goto LABEL_12;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x9B,
                      (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                      v11);
        CZeroInitNew::operator delete(v10);
      }
      if ( LastError >= 0 )
        goto LABEL_11;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)LastError,
        ReturnLengtha);
      goto LABEL_37;
    }
  }
  return 2147943555LL;
}
