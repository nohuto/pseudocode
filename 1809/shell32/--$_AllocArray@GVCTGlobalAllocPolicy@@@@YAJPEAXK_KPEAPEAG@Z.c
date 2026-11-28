/*
 * XREFs of ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801E7D3C
 * Callers:
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801E7D68 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802E7E1C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _AllocArray<unsigned short,CTGlobalAllocPolicy>(
        void *a1,
        unsigned int a2,
        unsigned __int64 a3,
        void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return CTGlobalAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  else
    return -2147024362;
}
