/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180072D14
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C8DFC (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x180072CAC (-IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800977C4 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180098538 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x18021AD18 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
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
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(TokenHandle);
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
            CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v13);
            v8 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v13);
            if ( GetTokenInformation(v7, TokenLinkedToken, v8, 8u, (PDWORD)&ReturnLength) )
              v3 = IsPrivilegePresentOnToken(v13, a2);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v13);
          }
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(TokenHandle);
  }
  return v3;
}
