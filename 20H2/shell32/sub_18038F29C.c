/*
 * XREFs of sub_18038F29C @ 0x18038F29C
 * Callers:
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 *     sub_18038F508 @ 0x18038F508 (sub_18038F508.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18038EE30 @ 0x18038EE30 (sub_18038EE30.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18038F29C(char *a1, __int64 a2, void **a3)
{
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  BOOL v8; // edi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v5 = sub_18038EE30((__int64)a1, a2, &pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    sub_180058D2C(a3, pv);
  }
  else
  {
    sub_1801E13B8((int)retaddr, 139, (int)"shell\\shell32\\treewalk.cpp", v5);
    v11 = 0LL;
    sub_18004D410(&v12, a1, 0xFFFFFFFFFFFFFFFFuLL);
    sub_180058D2C(&v11, v12);
    if ( v11 )
    {
      v6 = 0;
      sub_180058D2C(a3, v11);
    }
    else
    {
      v6 = -2147024882;
    }
    v7 = pv;
  }
  v8 = v6 >= 0;
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
