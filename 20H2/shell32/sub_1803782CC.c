/*
 * XREFs of sub_1803782CC @ 0x1803782CC
 * Callers:
 *     sub_180386AC0 @ 0x180386AC0 (sub_180386AC0.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803772C4 @ 0x1803772C4 (sub_1803772C4.c)
 */

__int64 __fastcall sub_1803782CC(__int64 a1)
{
  int v2; // ebx
  const ITEMIDLIST *v3; // rcx
  LPDATAOBJECT pDataObj; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = *(const ITEMIDLIST **)(a1 + 32);
  if ( v3 )
  {
    v2 = sub_180030950(v3, 0LL, (__int64)&stru_1805F6608, &pDataObj);
    if ( v2 >= 0 )
    {
      v2 = OleSetClipboard(pDataObj);
      if ( v2 >= 0 )
        v2 = sub_1803772C4(a1, *(ITEMIDLIST **)(a1 + 32));
      ((void (__fastcall *)(LPDATAOBJECT))pDataObj->lpVtbl->Release)(pDataObj);
    }
  }
  return (unsigned int)v2;
}
