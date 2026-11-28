/*
 * XREFs of ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801EAFBC
 * Callers:
 *     GetShellItemsAsTextHGLOBAL @ 0x1801F5C6C (GetShellItemsAsTextHGLOBAL.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18027A0C8 (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802ED10C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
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
