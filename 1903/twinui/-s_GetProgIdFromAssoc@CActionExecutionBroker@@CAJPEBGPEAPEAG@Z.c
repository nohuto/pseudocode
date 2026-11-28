/*
 * XREFs of ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180118EE0
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801187AC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180117E5C (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x18041B9AC (-IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_GetProgIdFromAssoc(const wchar_t *pszActionName, wchar_t **ppszProgId)
{
  IQueryAssociations *v4; // rdx
  int v5; // ebx
  IAssociationArray *ptr; // rbx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAssociationArray> spAssociationArray; // [rsp+68h] [rbp+18h] BYREF

  *ppszProgId = 0LL;
  spAssociationArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssociationArray);
  v5 = AssocCreateAndInit(pszActionName, v4, (void **)&spAssociationArray.ptr_);
  if ( v5 >= 0 )
  {
    memset(&spszProgId, 0, sizeof(spszProgId));
    ptr = spAssociationArray.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
    spszProgId._cchStringData = -1LL;
    spszProgId._cchStringDataCapacity = -1LL;
    v5 = ptr->QueryString(ptr, AQS_PROGID, 0LL, &spszProgId._pszStringData);
    if ( v5 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(spszProgId._pszStringData, pszActionName) )
      {
        pszStringData = spszProgId._pszStringData;
        v5 = 0;
        memset(&spszProgId, 0, sizeof(spszProgId));
        *ppszProgId = pszStringData;
      }
      else
      {
        v5 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAssociationArray);
  return (unsigned int)v5;
}
