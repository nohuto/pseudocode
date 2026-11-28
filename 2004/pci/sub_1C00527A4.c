/*
 * XREFs of sub_1C00527A4 @ 0x1C00527A4
 * Callers:
 *     sub_1C000DE08 @ 0x1C000DE08 (sub_1C000DE08.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C004AC5C @ 0x1C004AC5C (sub_1C004AC5C.c)
 */

bool __fastcall sub_1C00527A4(__int64 a1)
{
  bool v1; // zf
  __int64 v4; // rdi
  char v5; // si
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  unsigned __int8 v9; // al
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 48) == 1;
  v11 = 0;
  v12 = 0;
  if ( !v1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 144);
  if ( !v4 )
    return 0;
  sub_1C000AB60(a1, &v11, 0x19u, 1u);
  sub_1C000AB60(a1, &v12, 0x1Au, 1u);
  v5 = 0;
  if ( v11 )
    return 0;
  if ( v12 )
    return 0;
  v6 = *(_QWORD *)(v4 + 952);
  if ( !v6 )
    return 0;
  v7 = sub_1C004AC5C(v6, *(_DWORD *)(a1 + 32));
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_BYTE *)v7 + 68);
    v5 = 1;
    v11 = v9;
    v10 = *((_BYTE *)v8 + 69);
  }
  else
  {
    v9 = v11;
    v10 = v12;
  }
  return !v9 && !v10 && v5;
}
