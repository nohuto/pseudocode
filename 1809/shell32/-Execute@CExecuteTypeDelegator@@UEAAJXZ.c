/*
 * XREFs of ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x1803C5E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803C2E18 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803C3164 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803C604C (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall CExecuteTypeDelegator::Execute(CExecuteTypeDelegator *this)
{
  HRESULT SelectedItem; // ebx
  unsigned int v3; // edi
  struct IShellItem *v4; // rdx
  void *v6; // [rsp+20h] [rbp-40h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-28h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  SelectedItem = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (unsigned int)CWRLExecuteCommandBase::_SelectionCount(this) )
      break;
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
    if ( SelectedItem >= 0 )
    {
      propvar.vt = 0;
      SelectedItem = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6 + 104LL))(
                       v6,
                       &PKEY_ItemType,
                       &propvar);
      if ( SelectedItem >= 0 )
      {
        ppszOut = 0LL;
        v8 = 0LL;
        v9 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
        v8 = -1LL;
        v9 = -1LL;
        ppszOut = 0LL;
        if ( propvar.vt )
        {
          SelectedItem = PropVariantToStringAlloc(&propvar, &ppszOut);
          if ( SelectedItem >= 0 )
            SelectedItem = CExecuteTypeDelegator::_DelegateExecuteBasedOnType(this, v4, ppszOut);
        }
        else
        {
          SelectedItem = -2147023728;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
      }
      PropVariantClear(&propvar);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    ++v3;
  }
  while ( SelectedItem >= 0 );
  return (unsigned int)SelectedItem;
}
