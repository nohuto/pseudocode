/*
 * XREFs of ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803B212C
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B3730 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800306D0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(void *a1, unsigned int a2, void **a3)
{
  void *v5; // r8
  unsigned __int64 v6; // rdi
  void *v7; // rcx
  unsigned __int128 v8; // rax

  if ( (unsigned int)a1 < a2 )
    return 2147942487LL;
  v5 = *a3;
  v6 = a2;
  if ( a2 )
  {
    *a3 = 0LL;
    v8 = a2 * (unsigned __int128)8uLL;
    if ( !is_mul_ok(v6, 8uLL) )
      return 2147942934LL;
    return CTCoAllocPolicy::Realloc(a1, *((__int64 *)&v8 + 1), v5, 8 * v6, a3);
  }
  else
  {
    CoTaskMemFree(v5);
    *a3 = 0LL;
    if ( !is_mul_ok(v6, 8uLL) )
      return 2147942934LL;
    return CTCoAllocPolicy::Alloc(v7, 1, 8 * v6, a3);
  }
}
