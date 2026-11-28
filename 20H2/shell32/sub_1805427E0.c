/*
 * XREFs of sub_1805427E0 @ 0x1805427E0
 * Callers:
 *     sub_180551470 @ 0x180551470 (sub_180551470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051C278 @ 0x18051C278 (sub_18051C278.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 */

__int64 __fastcall sub_1805427E0(IUnknown *punk, unsigned int a2, int a3)
{
  int Site; // ebx
  ITEMIDLIST *v6; // rdi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  Site = -2147467259;
  v6 = (ITEMIDLIST *)sub_180540A3C((__int64)punk, a2, 0LL);
  if ( v6 )
  {
    Site = IUnknown_GetSite(punk, &iid, &ppv);
    if ( Site >= 0 )
    {
      Site = sub_18051C278((IUnknown *)punk[27].lpVtbl, (__int64)v6, (IUnknown *)ppv, a3 != 0 ? 0x20 : 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)Site;
}
