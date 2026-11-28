/*
 * XREFs of ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YGJKKPAPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69BD077B
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PAI12PAPAK22@Z @ 0x69BD1AF0 (-GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MA.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>@<eax>(
        unsigned int a1@<edx>,
        void *a2@<ecx>,
        unsigned int a3@<edi>,
        void **a4@<esi>,
        LPVOID *a5)
{
  int result; // eax
  void *v6; // edi
  void *v8; // [esp+0h] [ebp-4h] BYREF

  v8 = a2;
  if ( (unsigned int)a2 < a1 )
    return -2147024809;
  v6 = *a5;
  if ( a1 )
  {
    *a5 = 0;
    result = ULongLongToULong(8LL * a1, (unsigned int *)&v8);
    if ( result >= 0 )
      return CTCoAllocPolicy::Realloc(v6, __PAIR64__((unsigned int)a5, (unsigned int)v8), a3, a4);
  }
  else
  {
    CoTaskMemFree(*a5);
    *a5 = 0;
    result = ULongLongToULong(0LL, (unsigned int *)&v8);
    if ( result >= 0 )
      return CTCoAllocPolicy::Alloc((IMalloc *)1, (int)a5, __PAIR64__((unsigned int)a5, (unsigned int)v8), a3, a4);
  }
  return result;
}
