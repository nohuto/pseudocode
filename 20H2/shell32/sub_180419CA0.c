/*
 * XREFs of sub_180419CA0 @ 0x180419CA0
 * Callers:
 *     sub_18041A2BE @ 0x18041A2BE (sub_18041A2BE.c)
 * Callees:
 *     sub_180419B4C @ 0x180419B4C (sub_180419B4C.c)
 */

__int64 __fastcall sub_180419CA0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_180419B4C((_QWORD *)(*(_QWORD *)a1 + 584LL), *(_QWORD **)(a1 + 8));
  }
  return result;
}
