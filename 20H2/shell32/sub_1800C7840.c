/*
 * XREFs of sub_1800C7840 @ 0x1800C7840
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_18013A380 @ 0x18013A380 (sub_18013A380.c)
 *     sub_18053AFA0 @ 0x18053AFA0 (sub_18053AFA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C7840(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 || (v2 = *(_QWORD *)(a1 + 192)) != 0 )
  {
    *a2 = *(_QWORD *)(v2 + 16);
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
