/*
 * XREFs of USB2LIB_InitController @ 0x1C001D7D4
 * Callers:
 *     MPx_InitializeHsbController @ 0x1C001D6FC (MPx_InitializeHsbController.c)
 * Callees:
 *     init_tt @ 0x1C001DC50 (init_tt.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USB2LIB_InitController(__int64 a1)
{
  *(_DWORD *)a1 = 1667785324;
  *(_WORD *)(a1 + 1040) = 100;
  *(_DWORD *)(a1 + 1044) = 7000;
  *(_DWORD *)(a1 + 1048) = 2;
  memset((void *)(a1 + 8), 0, 0x400uLL);
  return init_tt(a1 + 8, a1 + 1056);
}
