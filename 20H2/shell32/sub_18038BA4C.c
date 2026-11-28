/*
 * XREFs of sub_18038BA4C @ 0x18038BA4C
 * Callers:
 *     sub_18038BC30 @ 0x18038BC30 (sub_18038BC30.c)
 *     sub_18038BCA0 @ 0x18038BCA0 (sub_18038BCA0.c)
 *     sub_18038D2C0 @ 0x18038D2C0 (sub_18038D2C0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E163C @ 0x1800E163C (sub_1800E163C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038BE2C @ 0x18038BE2C (sub_18038BE2C.c)
 *     sub_18038D7E8 @ 0x18038D7E8 (sub_18038D7E8.c)
 */

__int64 __fastcall sub_18038BA4C(__int64 a1, WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rdi
  _WORD *v6; // r8
  const ITEMIDLIST *v7; // rcx
  LPITEMIDLIST ID; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  v6 = *(_WORD **)(a1 + 80);
  if ( v6 && *v6 )
  {
    sub_180055790(a2, (unsigned int)v3, (__int64)v6);
  }
  else
  {
    v7 = *(const ITEMIDLIST **)(a1 + 56);
    if ( v7 )
    {
      ID = ILFindLastID(v7);
      if ( (int)sub_18038D7E8(ID, &pv) >= 0 )
      {
        sub_180055790(a2, v3, (__int64)pv);
        CoTaskMemFree(pv);
      }
      if ( !*a2 )
        sub_18038BE2C(*(_QWORD *)(a1 + 56), a2, (unsigned int)v3);
    }
  }
  sub_1800E163C(a2, v3);
  return *a2 == 0 ? 0x80004005 : 0;
}
