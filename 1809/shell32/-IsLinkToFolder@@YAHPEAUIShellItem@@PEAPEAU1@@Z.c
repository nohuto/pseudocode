/*
 * XREFs of ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z @ 0x180232F74
 * Callers:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1802311B0 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180022B54 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsLinkToFolder(struct IShellItem *a1, struct IShellItem **a2)
{
  unsigned int v4; // edi
  struct IShellItem *v6; // rcx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 67584LL, &v8) >= 0
    && (v8 & 0x10800) == 0x10800 )
  {
    return 0LL;
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0
    && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v7 + 48LL))(v7, 0x20000000LL, &v9) >= 0
    && (v9 & 0x20000000) != 0 )
  {
    v4 = 1;
    if ( a2 )
    {
      v6 = (struct IShellItem *)v7;
      v7 = 0LL;
      *a2 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return v4;
}
