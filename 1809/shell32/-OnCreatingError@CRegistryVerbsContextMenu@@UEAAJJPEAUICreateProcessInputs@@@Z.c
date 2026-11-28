/*
 * XREFs of ?OnCreatingError@CRegistryVerbsContextMenu@@UEAAJJPEAUICreateProcessInputs@@@Z @ 0x1802C55E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::OnCreatingError(
        CRegistryVerbsContextMenu *this,
        int a2,
        struct ICreateProcessInputs *a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 < 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
    if ( ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           &v6) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7) >= 0
      && (v7[0] & 0x10) != 0 )
    {
      *((_BYTE *)this + 168) = 1;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  }
  return 0LL;
}
