/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId @ 0x18011CE6C
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18011E35C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     GetAppIdFromProgId @ 0x18041BA94 (GetAppIdFromProgId.c)
 */

__int64 __fastcall anonymous_namespace_::GetDefaultAppId(
        IApplicationAssociationRegistrationInternal *pApplicationAssociationRegistration,
        const wchar_t *pszUriScheme,
        wchar_t **ppszAppUserModelId)
{
  IApplicationAssociationRegistrationInternal_vtbl *v6; // rax
  unsigned __int64 v7; // rsi
  int AppIdFromProgId; // ebx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString strAppUserModelId; // [rsp+70h] [rbp+20h] BYREF

  *ppszAppUserModelId = 0LL;
  memset(&spszProgId, 0, sizeof(spszProgId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  v6 = pApplicationAssociationRegistration->__vftable;
  v7 = -1LL;
  spszProgId._cchStringData = -1LL;
  spszProgId._cchStringDataCapacity = -1LL;
  AppIdFromProgId = ((__int64 (__fastcall *)(IApplicationAssociationRegistrationInternal *, const wchar_t *, __int64, __int64))v6->QueryCurrentDefault)(
                      pApplicationAssociationRegistration,
                      pszUriScheme,
                      1LL,
                      2LL);
  if ( AppIdFromProgId >= 0 )
  {
    strAppUserModelId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strAppUserModelId.hstr_ = 0LL;
    AppIdFromProgId = GetAppIdFromProgId(spszProgId._pszStringData, &strAppUserModelId.hstr_);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(strAppUserModelId.hstr_, 0LL);
      do
        ++v7;
      while ( StringRawBuffer[v7] );
      AppIdFromProgId = _AllocStringWorker<CTCoAllocPolicy>(
                          v11,
                          v10,
                          StringRawBuffer,
                          v7,
                          (unsigned __int64)&spszProgId,
                          ppszAppUserModelId);
    }
    WindowsDeleteString(strAppUserModelId.hstr_);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  return (unsigned int)AppIdFromProgId;
}
