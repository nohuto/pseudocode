/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEA_KPEA_KV?$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAV?$allocator@PEA_K@0@U_Really_trivial_ptr_iterator_tag@0@U?$integral_constant@_N$00@0@@Z @ 0x180023104
 * Callers:
 *     ??$_Uninitialized_copy@PEAPEA_KPEAPEA_KV?$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAV?$allocator@PEA_K@0@@Z @ 0x180023080 (--$_Uninitialized_copy@PEAPEA_KPEAPEA_KV-$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAV-$a.c)
 * Callees:
 *     ??$_Copy_memmove@PEAPEA_KPEAPEA_K@std@@YAPEAPEA_KPEAPEA_K00@Z @ 0x18001E2B4 (--$_Copy_memmove@PEAPEA_KPEAPEA_K@std@@YAPEAPEA_KPEAPEA_K00@Z.c)
 */

char *__fastcall std::_Uninitialized_copy_al_unchecked<unsigned __int64 *,unsigned __int64 *,std::allocator<unsigned __int64 *>>(
        const void *a1,
        __int64 a2,
        char *a3)
{
  return std::_Copy_memmove<unsigned __int64 * *,unsigned __int64 * *>(a1, a2, a3);
}
