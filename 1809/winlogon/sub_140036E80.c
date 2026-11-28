/*
 * XREFs of sub_140036E80 @ 0x140036E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

__int64 __fastcall sub_140036E80(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    sub_140038BF0(v2);
  return sub_140053064(a1);
}
