/*
 * XREFs of sub_1800BB4D0 @ 0x1800BB4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB520 @ 0x1800BB520 (sub_1800BB520.c)
 *     sub_18010C8E0 @ 0x18010C8E0 (sub_18010C8E0.c)
 */

__int64 __fastcall sub_1800BB4D0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    ++*(_DWORD *)(a1 + 28);
  else
    ++*(_DWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) )
    sub_18010C8E0(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24) == 0);
  else
    return (unsigned int)sub_1800BB520(a2);
  return v2;
}
