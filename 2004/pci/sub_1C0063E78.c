/*
 * XREFs of sub_1C0063E78 @ 0x1C0063E78
 * Callers:
 *     sub_1C0063D0C @ 0x1C0063D0C (sub_1C0063D0C.c)
 * Callees:
 *     sub_1C0064634 @ 0x1C0064634 (sub_1C0064634.c)
 *     sub_1C00647D0 @ 0x1C00647D0 (sub_1C00647D0.c)
 */

__int64 __fastcall sub_1C0063E78(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax

  result = a1[48];
  if ( (result & 2) != 0 )
  {
    sub_1C00647D0(a1, a2, a1 + 14);
    return sub_1C0064634(
             a1,
             (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL) + 1,
             (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 296LL));
  }
  return result;
}
