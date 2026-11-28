/*
 * XREFs of sub_18049F550 @ 0x18049F550
 * Callers:
 *     sub_18049D230 @ 0x18049D230 (sub_18049D230.c)
 *     sub_1804A00AC @ 0x1804A00AC (sub_1804A00AC.c)
 *     sub_1804A0148 @ 0x1804A0148 (sub_1804A0148.c)
 * Callees:
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049F550(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v9 = 0LL;
  v5 = sub_18000A654((__int64)&v9, a1, 8u, a2, 1u);
  if ( v5 >= 0 )
  {
    v7 = *(_OWORD *)a2;
    v8 = *(_DWORD *)(a2 + 16);
    v5 = sub_1800653A8(&v9, (__int64)&v7, (_WORD *)a3);
  }
  sub_18001D3AC(&v9);
  return (unsigned int)v5;
}
