/*
 * XREFs of ??$_Copy_memmove@PEAPEA_KPEAPEA_K@std@@YAPEAPEA_KPEAPEA_K00@Z @ 0x18001E2B4
 * Callers:
 *     ??$_Uninitialized_copy_al_unchecked@PEA_KPEA_KV?$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAV?$allocator@PEA_K@0@U_Really_trivial_ptr_iterator_tag@0@U?$integral_constant@_N$00@0@@Z @ 0x180023104 (--$_Uninitialized_copy_al_unchecked@PEA_KPEA_KV-$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Copy_memmove<unsigned __int64 * *,unsigned __int64 * *>(const void *a1, __int64 a2, char *a3)
{
  size_t Size; // [rsp+28h] [rbp-20h]

  Size = a2 - (_QWORD)a1;
  memmove(a3, a1, a2 - (_QWORD)a1);
  return &a3[Size];
}
