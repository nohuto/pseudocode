/*
 * XREFs of ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1804445A8
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804471A0 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault(
        CIndividualConflictFastDataHelper *this)
{
  LARGE_INTEGER *v1; // rdx
  unsigned int v2; // r8d
  LARGE_INTEGER v3; // rax
  PROPVARIANT v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1->LowPart + ((unsigned __int64)(unsigned int)v1->HighPart << 32)
    && v1[5].LowPart + ((unsigned __int64)(unsigned int)v1[5].HighPart << 32) )
  {
    v5.vt = 64;
    v3 = v1[5];
    v6.vt = 64;
    v5.hVal = v3;
    v6.hVal = *v1;
    return (unsigned int)PropVariantCompareEx(&v6, &v5, PVCU_SECOND, 0);
  }
  return v2;
}
