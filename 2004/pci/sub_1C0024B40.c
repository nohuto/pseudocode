/*
 * XREFs of sub_1C0024B40 @ 0x1C0024B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0024A34 @ 0x1C0024A34 (sub_1C0024A34.c)
 */

__int64 __fastcall sub_1C0024B40(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 )
    v4 = v2 + 320;
  else
    v4 = (*(_QWORD *)(a1 + 192) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  if ( *(_BYTE *)v4 == a2 )
    return 0LL;
  result = sub_1C0024A34(*(_QWORD *)(v4 + 8), a2);
  if ( (int)result >= 0 )
    *(_BYTE *)v4 = a2;
  return result;
}
