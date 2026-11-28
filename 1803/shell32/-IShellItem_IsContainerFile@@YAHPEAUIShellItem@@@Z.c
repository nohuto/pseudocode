/*
 * XREFs of ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x18008FA8C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18008F708 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x1802A5E58 (-IsSearchConnector@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_IsContainerFile(struct IShellItem *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return (v4 & 0x20400000) == 541065216;
  return v2;
}
