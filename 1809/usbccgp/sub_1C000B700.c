/*
 * XREFs of sub_1C000B700 @ 0x1C000B700
 * Callers:
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00105FC @ 0x1C00105FC (sub_1C00105FC.c)
 *     sub_1C0028BEC @ 0x1C0028BEC (sub_1C0028BEC.c)
 */

char __fastcall sub_1C000B700(__int64 a1, _WORD *a2)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  char *v6; // rdi
  bool v7; // zf
  char *v8; // rax
  int v9; // edx
  char *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL) )
    return 0;
  v4 = (unsigned __int16 *)sub_1C0028BEC();
  if ( !v4 )
    return 0;
  v5 = *v4;
  v6 = (char *)v4 + v4[3];
  v7 = (unsigned __int16 *)((char *)v4 + v5) == 0LL;
  v8 = (char *)v4 + v5;
  v11 = v8;
  if ( v7 )
    return 0;
  while ( *((_WORD *)v8 + 1) != 8 )
  {
    if ( !(unsigned __int8)sub_1C00105FC(v6, &v11) )
    {
      LOBYTE(v9) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 392), v9, 8, 71, (__int64)&unk_1C00154B8);
      return 0;
    }
    v8 = v11;
    if ( !v11 )
      return 0;
  }
  *a2 = *((_WORD *)v8 + 2);
  return 1;
}
