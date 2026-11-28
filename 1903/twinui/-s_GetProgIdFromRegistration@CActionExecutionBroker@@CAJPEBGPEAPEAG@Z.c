/*
 * XREFs of ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180118FC8
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801187AC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801190C8 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x18041B9AC (-IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_GetProgIdFromRegistration(
        const wchar_t *pszActionName,
        wchar_t **ppszProgId)
{
  HRESULT v4; // ebx
  IApplicationAssociationRegistrationInternal *ptr; // rbx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> spApplicationAssociationRegistration; // [rsp+68h] [rbp+18h] BYREF

  *ppszProgId = 0LL;
  spApplicationAssociationRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationAssociationRegistration);
  v4 = SHCreateAssociationRegistration(
         &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
         (void **)&spApplicationAssociationRegistration.ptr_);
  if ( v4 >= 0 )
  {
    memset(&spszProgId, 0, sizeof(spszProgId));
    ptr = spApplicationAssociationRegistration.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
    spszProgId._cchStringData = -1LL;
    spszProgId._cchStringDataCapacity = -1LL;
    v4 = ((__int64 (__fastcall *)(IApplicationAssociationRegistrationInternal *, const wchar_t *, __int64))ptr->QueryCurrentDefault)(
           ptr,
           pszActionName,
           1LL);
    if ( v4 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(spszProgId._pszStringData, pszActionName) )
      {
        pszStringData = spszProgId._pszStringData;
        v4 = 0;
        memset(&spszProgId, 0, sizeof(spszProgId));
        *ppszProgId = pszStringData;
      }
      else
      {
        v4 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApplicationAssociationRegistration);
  return (unsigned int)v4;
}
