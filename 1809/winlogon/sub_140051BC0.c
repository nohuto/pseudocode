/*
 * XREFs of sub_140051BC0 @ 0x140051BC0
 * Callers:
 *     sub_1400512F4 @ 0x1400512F4 (sub_1400512F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140051BC0(int a1)
{
  dword_1400AA114 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_1400AA434);
}
