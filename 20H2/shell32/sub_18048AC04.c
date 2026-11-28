/*
 * XREFs of sub_18048AC04 @ 0x18048AC04
 * Callers:
 *     sub_18048A9CC @ 0x18048A9CC (sub_18048A9CC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048AC04(__int64 a1, LPCITEMIDLIST *a2, __int64 a3, PROPVARIANT *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  void *ppvItem; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  PropVariantClear(a4);
  ppvItem = 0LL;
  sub_18001D3AC((__int64 *)&ppvItem);
  v8 = SHCreateItemWithParent(0LL, *(IShellFolder **)(a1 + 8), *a2, &stru_1805F4700, &ppvItem);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PROPVARIANT *))(*(_QWORD *)ppvItem + 104LL))(ppvItem, a3, a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 86;
  }
  else
  {
    v10 = 85;
  }
  sub_18006CA9C((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\OrderInfo.h", v8);
LABEL_7:
  sub_18001D3AC((__int64 *)&ppvItem);
  return v9;
}
