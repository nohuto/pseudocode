/*
 * XREFs of sub_1803B51D4 @ 0x1803B51D4
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance_0 @ 0x1803B59A0 (SHELL32_CTransferConfirmation_CreateInstance_0.c)
 *     sub_1803B5F10 @ 0x1803B5F10 (sub_1803B5F10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1803B51D4(_DWORD *a1)
{
  a1[4] = 1;
  *(_QWORD *)a1 = off_1805C0260;
  *((_QWORD *)a1 + 1) = off_1805C0288;
  _InterlockedDecrement(&dword_1806D7E18);
  *(_QWORD *)a1 = off_1805C02A8;
  *((_QWORD *)a1 + 1) = off_1805C02D0;
  sub_180111ECC(a1);
  return a1;
}
