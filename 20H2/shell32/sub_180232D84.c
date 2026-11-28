/*
 * XREFs of sub_180232D84 @ 0x180232D84
 * Callers:
 *     ?dtor$1@?0???0_Pad@std@@QEAA@XZ@4HA_1 @ 0x180296C4E (-dtor$1@-0---0_Pad@std@@QEAA@XZ@4HA_1.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall sub_180232D84(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return GlobalFree(v2);
}
