/*
 * XREFs of sub_1400382EC @ 0x1400382EC
 * Callers:
 *     sub_1400382BC @ 0x1400382BC (sub_1400382BC.c)
 * Callees:
 *     sub_140038278 @ 0x140038278 (sub_140038278.c)
 *     sub_1400383EC @ 0x1400383EC (sub_1400383EC.c)
 *     sub_140038A80 @ 0x140038A80 (sub_140038A80.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_14005E998 @ 0x14005E998 (sub_14005E998.c)
 */

__int64 __fastcall sub_1400382EC(__int64 a1, const wchar_t *a2, va_list *a3)
{
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  _QWORD v16[5]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v4 = vscwprintf(a2, *a3);
  v18 = 0LL;
  v5 = v4;
  v7 = sub_140038278(v16, v6, v4);
  sub_1400383EC(&v18, v7);
  sub_14005E998(v16);
  v10 = v18;
  if ( v18 )
  {
    v14 = sub_140038A80(v18, v5 + 1, v8, v9);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v18 = 0LL;
      v16[0] = v10;
      sub_1400383EC(a1, v16);
      sub_14005E998(v16);
      v11 = 0;
      goto LABEL_7;
    }
    v13 = (unsigned int)v14;
    v12 = 1754LL;
  }
  else
  {
    v11 = -2147024882;
    v12 = 1751LL;
    v13 = 2147942414LL;
  }
  sub_14005231C(retaddr, v12, "internal\\sdk\\inc\\wil\\resource.h", v13);
LABEL_7:
  sub_14005E998(&v18);
  return v11;
}
