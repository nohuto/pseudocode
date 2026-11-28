/*
 * XREFs of NtfsGetScbFileSizes @ 0x1C0020D20
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsCopyWriteA @ 0x1C00C3BA0 (NtfsCopyWriteA.c)
 *     NtfsMdlReadA @ 0x1C011F010 (NtfsMdlReadA.c)
 *     NtfsCopyReadA @ 0x1C012D0D0 (NtfsCopyReadA.c)
 *     NtfsQueryStatInfo @ 0x1C0133C10 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C01385F0 (NtfsFillStandardInfo.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0147F70 (NtfsPrepareMdlWriteA.c)
 *     NtfsGetFileSizes @ 0x1C01C998C (NtfsGetFileSizes.c)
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
