/*
 * XREFs of sub_1C0002608 @ 0x1C0002608
 * Callers:
 *     sub_1C0028DCC @ 0x1C0028DCC (sub_1C0028DCC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0002608(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 216) - 1538);
  if ( (unsigned int)result <= 0xFFFFF9FC )
    *(_QWORD *)(a2 + 48) = a3;
  *(_QWORD *)(a2 + 8) = a3;
  return result;
}
