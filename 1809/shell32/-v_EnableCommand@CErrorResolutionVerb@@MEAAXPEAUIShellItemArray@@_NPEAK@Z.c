/*
 * XREFs of ?v_EnableCommand@CErrorResolutionVerb@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x1803C3270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803C4828 (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 */

void __fastcall CErrorResolutionVerb::v_EnableCommand(
        CErrorResolutionVerb *this,
        struct IShellItemArray *a2,
        char a3,
        unsigned int *a4)
{
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 2;
  if ( a3 && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v8) >= 0 && v8 == 1 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, 0LL, &v7) >= 0 )
    {
      if ( (unsigned __int8)VerifyItemSyncStatusInformation(v7, v6, 0LL) )
        *a4 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
}
