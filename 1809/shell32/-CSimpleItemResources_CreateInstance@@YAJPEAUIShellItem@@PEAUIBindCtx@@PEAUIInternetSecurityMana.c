/*
 * XREFs of ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180272980
 * Callers:
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180272A30 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x18027239C (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBin.c)
 */

__int64 __fastcall CSimpleItemResources_CreateInstance(
        struct IShellItem *a1,
        struct IBindCtx *a2,
        struct IInternetSecurityManager *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // ebx
  struct IInternetSecurityManager *v7; // [rsp+20h] [rbp-40h] BYREF
  struct IBindCtx *v8; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, void **); // [rsp+48h] [rbp-18h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
  v9 = a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
         &v10,
         &v9,
         &v8,
         &v7);
  if ( v5 >= 0 )
    v5 = (**v10)(v10, &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9, a5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
