/*
 * XREFs of ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x180448A18
 * Callers:
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180443060 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180203FD8 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180442714 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _IsFileSystemDestination(struct IShellItem *a1, bool *a2)
{
  int v4; // edi
  const struct _GUID *v5; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x40000000LL, &v7);
  if ( v4 >= 0 )
  {
    if ( (v7 & 0x40000000) != 0 )
    {
      *a2 = 1;
    }
    else if ( (unsigned int)IsLibrary(a1) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
      if ( (int)GetDefaultSaveLocationFromItem(a1, v5, &v8) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x40000000LL, &v7);
        if ( v4 >= 0 && (v7 & 0x40000000) != 0 )
          *a2 = 1;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
    }
  }
  return (unsigned int)v4;
}
