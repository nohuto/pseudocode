/*
 * XREFs of FlIfFindOrCreateCompartment @ 0x1C01A3714
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C01A4578 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall FlIfFindOrCreateCompartment(
        __int128 *a1,
        const void *a2,
        unsigned __int16 a3,
        _DWORD *a4,
        _OWORD *a5)
{
  size_t v7; // rdi
  char *PoolWithTagPriority; // rax
  char *v10; // rbx
  int v11; // edi
  size_t v12; // r8
  __int128 v13; // xmm0
  __int128 v14; // xmm0

  v7 = a3;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x668uLL, 0x676E6C46u, LowPoolPriority);
  v10 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority + 4, 0, 0x664uLL);
    *(_DWORD *)v10 = 106169005;
    v12 = 514LL;
    v13 = *a1;
    *((_WORD *)v10 + 548) = v7;
    *(_OWORD *)(v10 + 1080) = v13;
    if ( (unsigned __int16)v7 <= 0x202u )
      v12 = v7;
    memmove(v10 + 1098, a2, v12);
    *((_DWORD *)v10 + 403) = 2;
    *((_DWORD *)v10 + 404) = 1;
    v11 = NsiSetAllParameters(1LL, 2LL, &NPI_MS_NDIS_MODULEID);
    if ( v11 >= 0 )
    {
      v14 = *((_OWORD *)v10 + 1);
      *a4 = 0;
      *a5 = v14;
    }
  }
  else
  {
    v11 = -1073741670;
  }
  ExReleaseResourceLite(&Resource);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)v11;
}
