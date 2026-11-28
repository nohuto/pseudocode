/*
 * XREFs of _lambda_d152124dac106211dc9ff3d7543c117b_::operator() @ 0x1804732C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::Run @ 0x180475560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1804759C4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 */

__int64 __fastcall lambda_d152124dac106211dc9ff3d7543c117b_::operator()(CMarshaledInterface *this)
{
  struct IShellItem *v3; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-20h] BYREF

  punkSite = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
  if ( (int)CMarshaledInterface::_Unmarshal(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkSite, 0) >= 0 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)((char *)this + 8),
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v3,
                0) >= 0 )
      _ExecuteItemCommand(
        punkSite,
        v3,
        *((HWND *)this + 2),
        *(PCWSTR *)(*((_QWORD *)this + 3) + 8LL),
        *(LPCWSTR *)(*((_QWORD *)this + 4) + 8LL),
        *((_DWORD *)this + 10),
        (CMarshaledInterface *)((char *)this + 48));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  }
  return Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
}
