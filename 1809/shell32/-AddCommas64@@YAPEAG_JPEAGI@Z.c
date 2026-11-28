/*
 * XREFs of ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180018E24
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800135D8 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     AddCommasExportW @ 0x1801F15A0 (AddCommasExportW.c)
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18027DDC8 (-_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1802DFBE0 (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1802E0678 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1802E0BA0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x1802E1620 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x18034CBA8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18034CDA0 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803A11D4 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1803A4618 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803A49E4 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B5F50 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B8620 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803BB1DC (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803EB5C0 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180410324 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x180441194 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 * Callees:
 *     ?GetNLSGrouping@@YAIXZ @ 0x180018F04 (-GetNLSGrouping@@YAIXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

unsigned __int16 *__fastcall AddCommas64(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-90h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-78h] BYREF

  cchNumber = a3;
  memset_0(&Format, 0, sizeof(Format));
  Format.Grouping = GetNLSGrouping();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  StringCchPrintfW(Value, 0x28uLL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, a2, cchNumber) )
    StringCchCopyW(a2, cchNumber, Value);
  return a2;
}
