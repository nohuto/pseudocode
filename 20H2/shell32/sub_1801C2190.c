/*
 * XREFs of sub_1801C2190 @ 0x1801C2190
 * Callers:
 *     sub_1801C2470 @ 0x1801C2470 (sub_1801C2470.c)
 * Callees:
 *     sub_1801C1174 @ 0x1801C1174 (sub_1801C1174.c)
 */

__int64 __fastcall sub_1801C2190(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 120) && (*(_DWORD *)(a1 + 96) || *(_DWORD *)(a1 + 136) <= 1u) )
  {
    result = sub_1801C1174(a1, a1 + 336, a1 + 352, 0LL);
    *(_DWORD *)(a1 + 332) = 1;
    *(_DWORD *)(a1 + 328) = 1;
  }
  return result;
}
