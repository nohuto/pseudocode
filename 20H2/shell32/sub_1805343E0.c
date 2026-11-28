/*
 * XREFs of sub_1805343E0 @ 0x1805343E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805343E0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 368) &= ~4u;
  result = 4 * (a2 & 1u);
  *(_DWORD *)(a1 + 368) |= result;
  if ( a2 )
    return IUnknown_Exec(*(_QWORD *)(a1 - 96), &unk_18064E530, 19LL);
  return result;
}
