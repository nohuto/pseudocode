/*
 * XREFs of sub_140051BDC @ 0x140051BDC
 * Callers:
 *     sub_1400512F4 @ 0x1400512F4 (sub_1400512F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140051BDC(int a1)
{
  dword_1400AA110 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_1400AA440);
}
