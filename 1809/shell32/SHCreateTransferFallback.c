/*
 * XREFs of SHCreateTransferFallback @ 0x180273E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferDestination@@AEAPEAUIShellItem@@@Z @ 0x180272514 (--$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@.c)
 */

__int64 __fastcall SHCreateTransferFallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(&v8, &v7);
  if ( v5 >= 0 )
    v5 = (**v8)(v8, a2, a3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
