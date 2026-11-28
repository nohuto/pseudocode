/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801DC664
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180162EFC (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180037A98 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801DC35C (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x1801DC4A8 (-IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsTokenPrivilegeAllowed(void *a1, struct _LUID a2)
{
  bool v3; // di
  void **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  HANDLE v7; // rsi
  void **v8; // rax
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-10h] BYREF
  void *ReturnLength; // [rsp+60h] [rbp+20h] BYREF
  int TokenInformation; // [rsp+70h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+38h] BYREF

  ReturnLength = a1;
  TokenHandle[1] = (HANDLE)-2LL;
  v3 = IsPrivilegePresentOnToken(0LL, a2);
  if ( !v3 )
  {
    TokenHandle[0] = 0LL;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(TokenHandle);
    if ( (int)SHOpenEffectiveToken(v6, v5, v4) >= 0 )
    {
      v7 = TokenHandle[0];
      if ( TokenHandle[0] )
      {
        LODWORD(ReturnLength) = 0;
        if ( GetTokenInformation(TokenHandle[0], TokenElevationType, &TokenInformation, 4u, (PDWORD)&ReturnLength) )
        {
          if ( TokenInformation == 3 )
          {
            hObject = 0LL;
            v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
            if ( GetTokenInformation(v7, TokenLinkedToken, v8, 8u, (PDWORD)&ReturnLength) )
              v3 = IsPrivilegePresentOnToken(hObject, a2);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hObject);
          }
        }
      }
    }
    if ( (unsigned __int64)TokenHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(TokenHandle[0]);
  }
  return v3;
}
