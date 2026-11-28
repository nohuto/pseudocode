/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00FFD80
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00FFD20 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C01127F0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D0B54 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B5D4 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C013925C (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonQueryQuota @ 0x1C01DA6D4 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DAB88 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_SLIST_ENTRY **a1, __int64 a2, char a3)
{
  ULONG_PTR v6; // r14
  int Ea; // edi
  __int64 v8; // r9
  _SLIST_ENTRY **v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int Information; // eax
  _SLIST_ENTRY **v13; // rdi
  _BYTE v15[64]; // [rsp+38h] [rbp-40h] BYREF
  _SLIST_ENTRY **v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h]
  __int64 v18; // [rsp+98h] [rbp+20h]

  v17 = a2;
  v18 = a2;
  memset(v15, 0, 40);
  v16 = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)v15, 0, 0);
  if ( a1 )
    v16 = a1;
  Ea = NtfsInitializeIrpContext(a2, a3, 0, &v16);
  if ( Ea < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Ea, 1644454LL);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, Ea, v8, 0);
  }
  else
  {
    v9 = v16;
    *((_WORD *)v16 + 1) = 568;
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v6);
    KeEnterCriticalRegion();
    if ( v9 )
      NtfsPreRequestProcessingExtend((__int64)v9, Ea);
    if ( *((_BYTE *)v9 + 28) == 5 )
    {
      Information = NtfsCommonQueryInformation((_DWORD)v9);
LABEL_8:
      Ea = Information;
    }
    else
    {
      switch ( *((_BYTE *)v9 + 28) )
      {
        case 7:
          Ea = NtfsCommonQueryEa((__int64)v9, a2);
          break;
        case 8:
          Ea = NtfsCommonSetEa(v9, a2);
          break;
        case 0xA:
          Ea = NtfsCommonQueryVolumeInfo((_DWORD)v9);
          break;
        case 0xB:
          Ea = NtfsCommonSetVolumeInfo((_DWORD)v9);
          break;
        case 0xE:
          Information = NtfsCommonDeviceControl((_DWORD)v9);
          goto LABEL_8;
        case 0x14:
          Ea = NtfsCommonQuerySecurityInfo((__int64)v9, a2, v10, v11);
          break;
        case 0x15:
          Ea = NtfsCommonSetSecurityInfo(v9, a2);
          break;
        case 0x19:
          Information = NtfsCommonQueryQuota((int)v9);
          goto LABEL_8;
        case 0x1A:
          Information = NtfsCommonSetQuota((_DWORD)v9);
          goto LABEL_8;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1644543LL);
          v13 = v16;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v16, 3221225488LL, 1644544LL);
          LOBYTE(v11) = v18 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)v13, a2, -1073741808, v11, 0);
          Ea = -1073741808;
          break;
      }
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Ea;
}
