/*
 * XREFs of sub_14000B430 @ 0x14000B430
 * Callers:
 *     sub_14000B300 @ 0x14000B300 (sub_14000B300.c)
 *     sub_14000B34C @ 0x14000B34C (sub_14000B34C.c)
 *     sub_14007A1E8 @ 0x14007A1E8 (sub_14007A1E8.c)
 * Callees:
 *     <none>
 */

bool sub_14000B430()
{
  return InitOnceExecuteOnce(&stru_1400AA9F0, InitFn, 0LL, 0LL);
}
