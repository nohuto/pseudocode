/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180089B8C
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x1801EF3F8 (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x180089B18 (-IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7854 (--1AutoResetEvent@Common@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800B86E0 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801EF440 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

bool __fastcall IsTokenPrivilegeAllowed(void *a1, struct _LUID a2)
{
  bool v3; // di
  void **v4; // rax
  int v5; // edx
  unsigned int v6; // ecx
  HANDLE v7; // rsi
  void *v8; // rax
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-10h] BYREF
  void *ReturnLength; // [rsp+60h] [rbp+20h] BYREF
  int TokenInformation; // [rsp+70h] [rbp+30h] BYREF
  void *v13; // [rsp+78h] [rbp+38h] BYREF

  ReturnLength = a1;
  v3 = IsPrivilegePresentOnToken(0LL, a2);
  if ( !v3 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(TokenHandle);
    v4 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(TokenHandle);
    if ( SHOpenEffectiveToken(v6, v5, v4) >= 0 )
    {
      v7 = TokenHandle[0];
      if ( TokenHandle[0] )
      {
        LODWORD(ReturnLength) = 0;
        if ( GetTokenInformation(TokenHandle[0], TokenElevationType, &TokenInformation, 4u, (PDWORD)&ReturnLength) )
        {
          if ( TokenInformation == 3 )
          {
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
            v8 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v13);
            if ( GetTokenInformation(v7, TokenLinkedToken, v8, 8u, (PDWORD)&ReturnLength) )
              v3 = IsPrivilegePresentOnToken(v13, a2);
            Common::AutoResetEvent::~AutoResetEvent((Common::AutoResetEvent *)&v13);
          }
        }
      }
    }
    Common::AutoResetEvent::~AutoResetEvent((Common::AutoResetEvent *)TokenHandle);
  }
  return v3;
}
