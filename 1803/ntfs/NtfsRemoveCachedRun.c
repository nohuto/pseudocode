/*
 * XREFs of NtfsRemoveCachedRun @ 0x1C00B84C0
 * Callers:
 *     NtfsProtectClusters @ 0x1C0026AF0 (NtfsProtectClusters.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 *     NtfsInitializeMftZone @ 0x1C013C398 (NtfsInitializeMftZone.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRemoveCachedRunInTier @ 0x1C0006B40 (NtfsRemoveCachedRunInTier.c)
 *     NtfsTieredLcnLength @ 0x1C00BA328 (NtfsTieredLcnLength.c)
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
    v4 = (_QWORD *)(a2 + 504);
    v5 = a4;
    for ( i = *(_QWORD **)(a2 + 504); i != v4; i = (_QWORD *)*i )
    {
      v12 = 0LL;
      do
      {
        v9 = NtfsTieredLcnLength(a1, (int)i - 8, a3, v5, (__int64)&v10, (__int64)&v11, (__int64)&v12);
        if ( v10 == -1 )
          break;
        NtfsRemoveCachedRunInTier(a1, (__int64)(i - 1), v10, v11);
      }
      while ( v9 );
    }
  }
}
