/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C0114E78
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _BYTE v10[24]; // [rsp+48h] [rbp-31h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  switch ( *(_BYTE *)(v4 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(a1);
    case 1:
      if ( (dword_1C0087210 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, v10);
      v7 = NtfsMountVolume(a1);
      if ( !v7 )
      {
        LOBYTE(v9) = 1;
        TxfInitializeVolume(0LL, v9);
        if ( (MEMORY[4] & 0x2000000) == 0 )
        {
          if ( MEMORY[0xC0] )
            NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        }
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1);
    default:
      v7 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181543LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1181544LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
      break;
  }
  return v7;
}
