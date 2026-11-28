/*
 * XREFs of ?RequestConflictData@CByValueSingleConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1800DD040
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CByValueSingleConflictInterrupt::RequestConflictData(
        CByValueSingleConflictInterrupt *this,
        __int64 a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  memset_0(a3, 0, 0x50uLL);
  *a4 = 0LL;
  *a5 = 0LL;
  return 2147500033LL;
}
