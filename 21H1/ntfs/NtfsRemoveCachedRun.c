/*
 * XREFs of NtfsRemoveCachedRun @ 0x1C013BB5C
 * Callers:
 *     NtfsProtectClusters @ 0x1C001DE74 (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsAddCachedRun @ 0x1C0140E68 (NtfsAddCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C018DA28 (NtfsInitializeMftZone.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRemoveCachedRunInTier @ 0x1C0014710 (NtfsRemoveCachedRunInTier.c)
 *     NtfsTieredLcnLength @ 0x1C013D26C (NtfsTieredLcnLength.c)
 */

void __fastcall NtfsRemoveCachedRun(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _QWORD *v4; // rdi
  int v5; // ebp
  _QWORD *i; // rbx
  char v9; // r15
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
  {
    v12 = 0LL;
    v4 = (_QWORD *)(a2 + 512);
    v10 = 0LL;
    v5 = a4;
    for ( i = *(_QWORD **)(a2 + 512); i != v4; i = (_QWORD *)*i )
    {
      v11 = 0LL;
      do
      {
        v9 = NtfsTieredLcnLength(a1, (int)i - 8, a3, v5, (__int64)&v12, (__int64)&v10, (__int64)&v11);
        if ( v12 == -1 )
          break;
        NtfsRemoveCachedRunInTier(a1, i - 1, v12, v10);
      }
      while ( v9 );
    }
  }
}
