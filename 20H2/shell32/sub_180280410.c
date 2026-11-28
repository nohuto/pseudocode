/*
 * XREFs of sub_180280410 @ 0x180280410
 * Callers:
 *     sub_180130AA0 @ 0x180130AA0 (sub_180130AA0.c)
 *     sub_180130AB0 @ 0x180130AB0 (sub_180130AB0.c)
 * Callees:
 *     sub_1800A34A0 @ 0x1800A34A0 (sub_1800A34A0.c)
 *     sub_18027FDCC @ 0x18027FDCC (sub_18027FDCC.c)
 *     sub_1802800B8 @ 0x1802800B8 (sub_1802800B8.c)
 */

__int64 __fastcall sub_180280410(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = 1;
  if ( !a3 )
  {
    sub_18027FDCC(a1 - 8);
    return v4;
  }
  if ( a2 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    if ( v5 == a3 )
    {
      *(_QWORD *)(a1 + 152) = v5;
      sub_1800A34A0(a1, 1);
      sub_1802800B8(a1 - 8, 0);
      sub_18027FDCC(a1 - 8);
      return 0;
    }
  }
  else if ( *(_QWORD *)(a1 + 152) == a3 )
  {
    *(_QWORD *)(a1 + 152) = 0LL;
    sub_1800A34A0(a1, 0);
    return 0;
  }
  return v4;
}
