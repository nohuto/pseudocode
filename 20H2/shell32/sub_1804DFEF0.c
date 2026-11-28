/*
 * XREFs of sub_1804DFEF0 @ 0x1804DFEF0
 * Callers:
 *     sub_1804DC79C @ 0x1804DC79C (sub_1804DC79C.c)
 * Callees:
 *     sub_180093358 @ 0x180093358 (sub_180093358.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C209C @ 0x1804C209C (sub_1804C209C.c)
 *     sub_1804DDF1C @ 0x1804DDF1C (sub_1804DDF1C.c)
 *     sub_1804DEF50 @ 0x1804DEF50 (sub_1804DEF50.c)
 *     sub_1804DF214 @ 0x1804DF214 (sub_1804DF214.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 *     sub_1804DF540 @ 0x1804DF540 (sub_1804DF540.c)
 */

char __fastcall sub_1804DFEF0(__int64 a1, int a2, char a3, _BYTE *a4)
{
  int v5; // eax
  char v9; // di
  __int64 v10; // rcx
  bool v11; // si
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // rcx
  int v17[2]; // [rsp+30h] [rbp-258h] BYREF
  int v18; // [rsp+38h] [rbp-250h] BYREF
  _WORD v19[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0;
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 == a2 )
    return 0;
  v9 = 1;
  if ( (((v5 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 56))
    && ((a2 - 1) & 0xFFFFFFFB) != 0
    && (unsigned int)sub_1804DDF1C(a1) > 1 )
  {
    *(_BYTE *)(a1 + 57) = 1;
    *a4 = 1;
  }
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 24) = a2;
  sub_1804C209C(a2);
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    v11 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
    v12 = sub_1804DF214(v10, 0);
    v13 = v12;
    if ( v12 && (int)sub_1804DF490(v12, v19, 0x104u) >= 0 )
    {
      if ( !v11 )
      {
        if ( (int)sub_1804DF540(v13, v17, &v18) < 0 )
          return v9;
        v15 = *(_QWORD *)(a1 + 16);
        v17[1] = v18;
        if ( (unsigned int)sub_1804DEF50(v15, v17, 1) != 3 )
          return v9;
        *(_BYTE *)(a1 + 56) = 1;
        v11 = 1;
      }
      if ( !a3 )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(_QWORD, _WORD *, __int64, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
          *(_QWORD *)(a1 + 8),
          v19,
          v14,
          0LL,
          1);
      }
    }
    if ( v11 )
      sub_180093358(*(_QWORD *)(a1 + 16));
  }
  return v9;
}
