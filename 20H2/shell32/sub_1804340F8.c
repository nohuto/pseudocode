/*
 * XREFs of sub_1804340F8 @ 0x1804340F8
 * Callers:
 *     sub_180433F94 @ 0x180433F94 (sub_180433F94.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E4884 @ 0x1801E4884 (sub_1801E4884.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804340F8(__int64 a1, int a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  v13 = 0LL;
  sub_18001DEC0(&v13);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &stru_1805F5500, &v13);
  v8 = v13;
  if ( sub_180083210(v9) )
  {
    sub_180083234(v10, (void (*)(void))sub_18010E4E0);
    sub_1801E4884(v11, a2, a3, v8, a5);
  }
  return sub_18001DEC0(&v13);
}
