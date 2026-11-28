/*
 * XREFs of NtfsGetScbFileSizes @ 0x1C0003850
 * Callers:
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsQueryStatInfo @ 0x1C00E2F80 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00E34E0 (NtfsFillStandardInfo.c)
 *     NtfsCopyWriteA @ 0x1C00E39B0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4200 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01133E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C012E940 (NtfsMdlReadA.c)
 *     NtfsGetFileSizes @ 0x1C01EF5F8 (NtfsGetFileSizes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetScbFileSizes(__int64 a1, _QWORD *a2, char a3)
{
  int i; // esi
  __int64 result; // rax
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 )
  {
    *a2 = *(_QWORD *)(a1 + 456);
    a2[1] = *(_QWORD *)(a1 + 32);
    result = *(_QWORD *)(a1 + 40);
    a2[2] = result;
  }
  else
  {
    for ( i = *(_DWORD *)(a1 + 144); ; i = 1 )
    {
      if ( (i & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
        a3 = 1;
      }
      else
      {
        _InterlockedOr(v7, 0);
      }
      *a2 = *(_QWORD *)(a1 + 456);
      a2[1] = *(_QWORD *)(a1 + 32);
      result = *(_QWORD *)(a1 + 40);
      a2[2] = result;
      if ( a3 )
        break;
      _InterlockedOr(v7, 0);
      if ( i == *(_DWORD *)(a1 + 144) )
        return result;
    }
    return FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
  }
  return result;
}
