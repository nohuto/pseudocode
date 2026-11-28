/*
 * XREFs of sub_1800091BC @ 0x1800091BC
 * Callers:
 *     sub_180008860 @ 0x180008860 (sub_180008860.c)
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_180473F20 @ 0x180473F20 (sub_180473F20.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_180477960 @ 0x180477960 (sub_180477960.c)
 * Callees:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_1800093A8 @ 0x1800093A8 (sub_1800093A8.c)
 *     sub_18000A85C @ 0x18000A85C (sub_18000A85C.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800BA288 @ 0x1800BA288 (sub_1800BA288.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

const ITEMIDLIST **__fastcall sub_1800091BC(int **a1, __int64 a2, char a3, int *a4)
{
  __int64 v8; // rdx
  const ITEMIDLIST **v9; // rbx
  void *v10; // rcx
  const ITEMIDLIST **v11; // rax
  LPVOID v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  v9 = (const ITEMIDLIST **)sub_1800093A8(a1, a2, a4);
  if ( !v9 )
  {
    pv = 0LL;
    ppv = 0LL;
    if ( !(unsigned int)sub_1800BA288(a2, 3203334173LL, &pv)
      && CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6648, &ppv) >= 0 )
    {
      sub_18000A85C(ppv, a2, &pv, 0LL);
    }
    v10 = pv;
    if ( pv )
    {
      v11 = sub_180008638(a1, (const WCHAR *)pv, a3, a4);
      v10 = pv;
      v9 = v11;
    }
    v12 = ppv;
    ppv = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      v10 = pv;
    }
    CoTaskMemFree(v10);
  }
  LOBYTE(v8) = 1;
  sub_180009300(&unk_1806DB900, v8);
  if ( !a3 )
  {
    if ( v9 )
    {
      if ( sub_1800A8188(*v9, 3203334188LL) )
      {
        v9 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v9;
}
