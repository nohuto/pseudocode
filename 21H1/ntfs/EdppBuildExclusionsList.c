/*
 * XREFs of EdppBuildExclusionsList @ 0x1C0288C64
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0286F38 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EdppAddExclusionsList @ 0x1C0288B90 (EdppAddExclusionsList.c)
 *     EdppCheckExclusionsList @ 0x1C0288D48 (EdppCheckExclusionsList.c)
 */

__int64 __fastcall EdppBuildExclusionsList(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v7; // ebp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  PVOID PoolWithTag; // rax
  PVOID v11; // rsi
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  LODWORD(v13) = 0;
  if ( !*(_QWORD *)(a1 + 8) )
    return 0LL;
  result = EdppCheckExclusionsList(a1, &v12, &v13);
  if ( (int)result >= 0 )
  {
    v7 = v12;
    v8 = 16LL * v12;
    if ( v8 > 0xFFFFFFFF )
      return 3221225485LL;
    v9 = 2LL * (unsigned int)v13;
    if ( v9 > 0xFFFFFFFF || (int)v9 + (int)v8 < (unsigned int)v9 )
    {
      return 3221225485LL;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)(v9 + v8), 0x6D736645u);
      v11 = PoolWithTag;
      if ( PoolWithTag )
      {
        v12 = 0;
        v13 = (__int64)PoolWithTag + v8;
        EdppAddExclusionsList(a1, (__int64)PoolWithTag, &v12, &v13);
        *a2 = v11;
        *a3 = v7;
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  return result;
}
