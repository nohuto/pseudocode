/*
 * XREFs of sub_1800833C8 @ 0x1800833C8
 * Callers:
 *     sub_18007FDA4 @ 0x18007FDA4 (sub_18007FDA4.c)
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_1800C541C @ 0x1800C541C (sub_1800C541C.c)
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 *     sub_1804BD55C @ 0x1804BD55C (sub_1804BD55C.c)
 *     sub_1804BD5B0 @ 0x1804BD5B0 (sub_1804BD5B0.c)
 *     sub_1804BD5D4 @ 0x1804BD5D4 (sub_1804BD5D4.c)
 *     sub_1804BD90C @ 0x1804BD90C (sub_1804BD90C.c)
 * Callees:
 *     sub_1800833F4 @ 0x1800833F4 (sub_1800833F4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800833C8(LPVOID lpMem)
{
  sub_1800833F4();
  sub_180111ECC(lpMem);
  return lpMem;
}
