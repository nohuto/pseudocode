/*
 * XREFs of ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801E7850
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DFCF0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pEventArgs,
        HSTRING__ **phstrActivationContext)
{
  int v4; // ebx
  Windows::ApplicationModel::Activation::IContactActivatedEventArgs *ptr; // rbx
  char v6; // si
  const wchar_t *StringRawBuffer; // r14
  __int64 v8; // rdi
  unsigned int cchVerb; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IContactActivatedEventArgs> spContactEventArgs; // [rsp+80h] [rbp+50h] BYREF
  Microsoft::WRL::Wrappers::HString strVerb; // [rsp+88h] [rbp+58h] BYREF

  spContactEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactEventArgs);
  v4 = pEventArgs->QueryInterface(pEventArgs, &GUID_d627a1c4_c025_4c41_9def_f1eafad075e7, (void **)&spContactEventArgs);
  if ( v4 >= 0 )
  {
    strVerb.hstr_ = 0LL;
    ptr = spContactEventArgs.ptr_;
    WindowsDeleteString(0LL);
    strVerb.hstr_ = 0LL;
    v4 = ptr->get_Verb(ptr, &strVerb.hstr_);
    if ( v4 >= 0 )
    {
      v6 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(strVerb.hstr_, &cchVerb);
      v8 = 0LL;
      while ( !v6 )
      {
        if ( CompareStringOrdinal(
               StringRawBuffer,
               cchVerb,
               Windows::ApplicationModel::Contacts::Internal::c_rgActionSerializationFunctions[v8].pszActionId,
               -1,
               1) == 2 )
        {
          v6 = 1;
          v4 = Windows::ApplicationModel::Contacts::Internal::c_rgActionSerializationFunctions[v8].fnSerialize(
                 spContactEventArgs.ptr_,
                 phstrActivationContext);
        }
        else
        {
          v6 = 0;
        }
        if ( (unsigned __int64)++v8 >= 5 )
        {
          if ( !v6 )
            v4 = -2147024809;
          break;
        }
      }
    }
    WindowsDeleteString(strVerb.hstr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactEventArgs);
  return (unsigned int)v4;
}
