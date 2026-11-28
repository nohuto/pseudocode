/*
 * XREFs of ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x1803E17F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1803E2428 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::SetInUpdate(
        CApplicationTileInformation *this,
        struct IApplicationTileInformation *a2)
{
  int v4; // edx
  int valid; // ebx
  __int64 v6; // rbx
  CApplicationTileInformation *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = *((_DWORD *)this + 27);
  valid = -2147024809;
  if ( v4 )
  {
    if ( v4 == 1 && a2 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      valid = (**(__int64 (__fastcall ***)(struct IApplicationTileInformation *, GUID *, __int64 *))a2)(
                a2,
                &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
                &v9);
      if ( valid >= 0 )
      {
        valid = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 40LL))(v9, &v10);
        if ( valid >= 0 )
        {
          if ( v10 )
          {
            valid = -2147024809;
          }
          else
          {
            v6 = v9;
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 11);
            valid = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, (char *)this + 88);
            if ( valid >= 0 )
            {
              valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                        v7,
                        (CApplicationTileInformation *)((char *)this + 88));
              if ( valid < 0 )
              {
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 11);
              }
              else
              {
                *((_DWORD *)this + 26) &= 0xFFFF1FFD;
                *((_DWORD *)this + 27) = 2;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    }
  }
  else
  {
    *((_DWORD *)this + 27) = -1;
    return 0;
  }
  return (unsigned int)valid;
}
