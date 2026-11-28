/*
 * XREFs of BLInitializeEx @ 0x1C01BBA60
 * Callers:
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall BLInitializeEx(__int64 a1)
{
  unsigned int v1; // ebx
  PVOID PoolWithTag; // rax

  v1 = 0;
  if ( byte_1C0204FD0 )
  {
    return (unsigned int)-1073740528;
  }
  else
  {
    if ( *(_BYTE *)a1 == 1 )
    {
      xmmword_1C0204FC0 = 0LL;
      if ( *(_BYTE *)(a1 + 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x6400uLL, 0x6C746142u);
        qword_1C0204FB8 = PoolWithTag;
        if ( !PoolWithTag )
          return (unsigned int)-1073741670;
        memset(PoolWithTag, 0, 0x6400uLL);
      }
      IppBatchingLibContext = *(_OWORD *)a1;
      dword_1C0204FB0 = *(_DWORD *)(a1 + 16);
      ExInitializeNPagedLookasideList(
        &Lookaside,
        0LL,
        0LL,
        0x200u,
        (unsigned int)(24 * (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)IppBatchingLibContext, 8)) + 1)),
        0x6C746142u,
        0);
      byte_1C0204FD0 = 1;
      return v1;
    }
    return (unsigned int)-1073741811;
  }
}
