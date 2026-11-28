/*
 * XREFs of ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x69A5C26E
 * Callers:
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69A5C2A6 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z @ 0x69AF22BB (-BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __stdcall _AllocArray<unsigned short,CTGlobalAllocPolicy>(unsigned int a1, _DWORD *a2)
{
  int result; // eax
  unsigned int v3; // [esp+0h] [ebp-Ch]
  void **v4; // [esp+4h] [ebp-8h]
  void *v5; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  result = ULongLongToULong(2LL * a1, (unsigned int *)&v5);
  if ( result >= 0 )
    return CTGlobalAllocPolicy::Alloc(v5, (unsigned int)a2, v3, v4);
  return result;
}
