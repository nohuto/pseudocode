/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801B08A8
 * Callers:
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801AFBE4 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180108BE8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AD9AC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken(HANDLE TokenHandle, _QWORD *a2)
{
  PSID *v3; // rdi
  PSID v4; // rbx
  unsigned int v6; // esi
  __int64 v7; // rdx
  DWORD LengthSid; // esi
  HLOCAL v9; // rax
  signed int LastError; // eax
  PSID v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T uBytes; // [rsp+60h] [rbp+18h] BYREF
  PSID pDestinationSid; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(uBytes) = 0;
  v3 = 0LL;
  v4 = 0LL;
  pDestinationSid = 0LL;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&uBytes) )
  {
    v6 = -2147418113;
    v7 = 132LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v6);
    goto LABEL_15;
  }
  if ( GetLastError() != 122 )
    goto LABEL_12;
  v3 = (PSID *)LocalAlloc(0, (unsigned int)uBytes);
  CTContainer_PolicyLocalMem::DestroyMem(0LL);
  if ( !v3 )
  {
    v7 = 140LL;
LABEL_9:
    v6 = -2147024882;
    goto LABEL_10;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v3, uBytes, (PDWORD)&uBytes) )
    goto LABEL_12;
  LengthSid = GetLengthSid(*v3);
  v9 = LocalAlloc(0, LengthSid);
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &pDestinationSid,
    v9);
  v4 = pDestinationSid;
  if ( !pDestinationSid )
  {
    v7 = 149LL;
    goto LABEL_9;
  }
  if ( CopySid(LengthSid, pDestinationSid, *v3) )
  {
    v11 = v4;
    v4 = 0LL;
    v6 = 0;
    *a2 = v11;
  }
  else
  {
LABEL_12:
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_15:
  if ( v4 )
    LocalFree(v4);
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  return v6;
}
