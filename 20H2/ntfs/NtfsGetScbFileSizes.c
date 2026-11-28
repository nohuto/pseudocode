/*
 * XREFs of NtfsGetScbFileSizes @ 0x1C0003810
 * Callers:
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsQueryStatInfo @ 0x1C00E3500 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00E3A60 (NtfsFillStandardInfo.c)
 *     NtfsCopyWriteA @ 0x1C00E3F30 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4780 (NtfsCopyReadA.c)
 *     NtfsMdlReadA @ 0x1C0115730 (NtfsMdlReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015E500 (NtfsPrepareMdlWriteA.c)
 *     NtfsGetFileSizes @ 0x1C01F06B8 (NtfsGetFileSizes.c)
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
