/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180185B68
 * Callers:
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x180184F0C (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F364 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800521F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180182DCC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken(HANDLE TokenHandle, _QWORD *a2)
{
  PSID *v2; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  DWORD LengthSid; // esi
  HLOCAL v8; // rax
  PSID v9; // rdi
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T uBytes; // [rsp+60h] [rbp+18h] BYREF
  PSID pDestinationSid; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(uBytes) = 0;
  v2 = 0LL;
  pDestinationSid = 0LL;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&uBytes) )
  {
    v5 = -2147418113;
    v6 = 132LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v5);
    goto LABEL_15;
  }
  if ( GetLastError() == 122 )
  {
    v2 = (PSID *)LocalAlloc(0, (unsigned int)uBytes);
    CTContainer_PolicyLocalMem::DestroyMem(0LL);
    if ( !v2 )
    {
      v6 = 140LL;
LABEL_9:
      v5 = -2147024882;
      goto LABEL_10;
    }
    if ( GetTokenInformation(TokenHandle, TokenUser, v2, uBytes, (PDWORD)&uBytes) )
    {
      LengthSid = GetLengthSid(*v2);
      v8 = LocalAlloc(0, LengthSid);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &pDestinationSid,
        v8);
      v9 = pDestinationSid;
      if ( !pDestinationSid )
      {
        v6 = 149LL;
        goto LABEL_9;
      }
      if ( CopySid(LengthSid, pDestinationSid, *v2) )
      {
        pDestinationSid = 0LL;
        *a2 = v9;
        v5 = 0;
        goto LABEL_15;
      }
    }
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_15:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pDestinationSid);
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  return v5;
}
