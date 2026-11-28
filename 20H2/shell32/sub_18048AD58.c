/*
 * XREFs of sub_18048AD58 @ 0x18048AD58
 * Callers:
 *     sub_18048C0D4 @ 0x18048C0D4 (sub_18048C0D4.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_18053E7AC @ 0x18053E7AC (sub_18053E7AC.c)
 *     sub_180541490 @ 0x180541490 (sub_180541490.c)
 *     sub_18054E9D0 @ 0x18054E9D0 (sub_18054E9D0.c)
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048AD58(__int64 a1)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = *(_DWORD *)a1 - 1;
  if ( v2 >= 0 )
  {
    v3 = 8LL * v2;
    do
    {
      result = *(_QWORD *)(a1 + 8);
      v5 = *(_QWORD *)(result + v3);
      v3 -= 8LL;
      *(_DWORD *)(v5 + 8) = v2--;
    }
    while ( v2 >= 0 );
  }
  return result;
}
