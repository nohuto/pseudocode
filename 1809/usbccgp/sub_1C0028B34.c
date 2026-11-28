/*
 * XREFs of sub_1C0028B34 @ 0x1C0028B34
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C0028AB0 @ 0x1C0028AB0 (sub_1C0028AB0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00105FC @ 0x1C00105FC (sub_1C00105FC.c)
 *     sub_1C0028BEC @ 0x1C0028BEC (sub_1C0028BEC.c)
 */

char __fastcall sub_1C0028B34(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rbx
  bool v9; // zf
  unsigned __int16 *v10; // r8
  int v11; // edx
  unsigned __int16 *v13; // [rsp+58h] [rbp+20h] BYREF

  v6 = (unsigned __int16 *)sub_1C0028BEC();
  if ( !v6 )
    return 0;
  v7 = *v6;
  v8 = (unsigned __int64)v6 + v6[3];
  v9 = (unsigned __int16 *)((char *)v6 + v7) == 0LL;
  v10 = (unsigned __int16 *)((char *)v6 + v7);
  v13 = v10;
  if ( v9 )
    return 0;
  while ( v10[1] != 3 )
  {
    if ( !sub_1C00105FC(v8, &v13) )
    {
      LOBYTE(v11) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 392), v11, 8, 70, (__int64)&unk_1C00154B8);
      return 0;
    }
    v10 = v13;
    if ( !v13 )
      return 0;
  }
  *a2 = v10 + 2;
  *a3 = v10 + 6;
  return 1;
}
