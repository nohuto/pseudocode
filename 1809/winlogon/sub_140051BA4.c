/*
 * XREFs of sub_140051BA4 @ 0x140051BA4
 * Callers:
 *     sub_1400512F4 @ 0x1400512F4 (sub_1400512F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140051BA4(int a1)
{
  dword_1400AA0E0 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_1400AA438);
}
