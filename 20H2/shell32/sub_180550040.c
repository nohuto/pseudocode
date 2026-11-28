/*
 * XREFs of sub_180550040 @ 0x180550040
 * Callers:
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180550040(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = *(_QWORD *)(a1 + 416);
    *(_DWORD *)(result + 336) |= 0x80000u;
  }
  *(_DWORD *)(a1 + 368) &= ~4u;
  *(_DWORD *)(a1 + 368) |= 4 * (a2 & 1);
  return result;
}
