/*
 * XREFs of ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A892C
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801B3FA8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x1801B4DA4 (-_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18027DC00 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802836FC (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180283B74 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1802847DC (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x180285194 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180285C90 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x18028606C (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x180339E64 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18033B8E0 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x18033CA8C (-_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18033E5B8 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18033E938 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18033EE24 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x18034FDC8 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803D74A4 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

int _FormatMessageFromId(UINT uID, LPWSTR lpBuffer, DWORD a3, ...)
{
  int result; // eax
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  va_list va; // [rsp+298h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( LoadStringW(g_hinst, uID, Buffer, 260) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, a3, &Arguments) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
