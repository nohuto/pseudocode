/*
 * XREFs of sub_1801E4024 @ 0x1801E4024
 * Callers:
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E495C @ 0x1801E495C (sub_1801E495C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E4024(__int64 a1, unsigned int a2, __int64 a3, const ITEMIDLIST *a4)
{
  void *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ppv = 0LL;
  if ( a4 )
  {
    sub_18001DEC0((__int64 *)&ppv);
    SHCreateItemFromIDList(a4, &stru_1805F46A0, &ppv);
    v7 = ppv;
  }
  if ( sub_180083210(a1) )
  {
    sub_180083234(v8, (void (*)(void))sub_18010E4E0);
    sub_1801E495C(v9, a2, a3, v7);
  }
  return sub_18001DEC0((__int64 *)&ppv);
}
