/*
 * XREFs of NtfsRemoveCachedRun @ 0x1C012D0D0
 * Callers:
 *     NtfsProtectClusters @ 0x1C0025744 (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C0168FB8 (NtfsInitializeMftZone.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRemoveCachedRunInTier @ 0x1C001C4B8 (NtfsRemoveCachedRunInTier.c)
 *     NtfsTieredLcnLength @ 0x1C01103F0 (NtfsTieredLcnLength.c)
 */

void __fastcall NtfsRemoveCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  bool v9; // r15
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
  {
    v4 = (_QWORD *)(a2 + 504);
    for ( i = *(_QWORD **)(a2 + 504); i != v4; i = (_QWORD *)*i )
    {
      v12 = 0LL;
      do
      {
        v9 = NtfsTieredLcnLength(a1, (__int64)(i - 1), a3, a4, &v10, &v11, &v12);
        if ( v10 == -1 )
          break;
        NtfsRemoveCachedRunInTier(a1, i - 1, v10, v11);
      }
      while ( v9 );
    }
  }
}
