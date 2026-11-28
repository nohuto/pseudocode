/*
 * XREFs of ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x18040D10C
 * Callers:
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180409090 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18040E180 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800CFEA8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _AreSelectedItemsEqual(struct IUnknown **a1, struct IUnknown *a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown *, int *))(*a1)->lpVtbl[2].QueryInterface)(
           *a1,
           a2,
           &v5) >= 0
      && !v5 )
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)SHIsSameObject(*a1, a2);
  }
  return v3;
}
