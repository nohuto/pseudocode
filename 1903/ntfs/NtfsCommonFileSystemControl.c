/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C0130CE0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  _QWORD v8[3]; // [rsp+48h] [rbp-31h] BYREF

  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  switch ( *(_BYTE *)(v4 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(a1);
    case 1:
      if ( (dword_1C008F250 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, v8);
      v5 = NtfsMountVolume(a1);
      if ( !v5 )
      {
        LOBYTE(v7) = 1;
        TxfInitializeVolume(0LL, v7);
        if ( (MEMORY[4] & 0x2000000) == 0 )
        {
          if ( MEMORY[0xC8] )
            NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        }
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1);
    default:
      v5 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181106LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1181107LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
      break;
  }
  return v5;
}
