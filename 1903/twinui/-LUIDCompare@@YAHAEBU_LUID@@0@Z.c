/*
 * XREFs of ?LUIDCompare@@YAHAEBU_LUID@@0@Z @ 0x1800C7770
 * Callers:
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18041C398 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?AdapterInfoSort@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18041C3B0 (-AdapterInfoSort@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LUIDCompare(const _LUID *luid1, const _LUID *luid2)
{
  int HighPart; // r8d
  __int64 result; // rax

  HighPart = luid1->HighPart;
  if ( HighPart == luid2->HighPart )
  {
    if ( luid1->LowPart == luid2->LowPart )
      return 0LL;
    else
      return luid1->LowPart < luid2->LowPart ? -1 : 1;
  }
  else
  {
    result = 0xFFFFFFFFLL;
    if ( HighPart >= luid2->HighPart )
      return 1LL;
  }
  return result;
}
