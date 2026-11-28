/*
 * XREFs of ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180001BB4
 * Callers:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180001B54 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18041FF60 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804208B0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180420D90 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsFileSystemItem(struct IShellItem *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF

  return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
           a1,
           0x40000000LL,
           v2) == 0;
}
