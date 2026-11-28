/*
 * XREFs of ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x180447380
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804474F4 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800F95F0 (SHFusionDialogBoxParam.c)
 *     WPP_SF_ @ 0x1801B9EE8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x180443CB0 (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 *     ?Register@?$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V?$StandardCreator@VIndividualConflictTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180445364 (-Register@-$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V-$StandardCreator@VInd.c)
 *     ?Register@?$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V?$StandardCreator@VIndividualConflictsDialogHWNDElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804454C0 (-Register@-$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V-$StandardC.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::ShowDialog(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  CPublishedItemsService *v11; // rcx
  unsigned int v12; // esi
  int Instance; // ebx
  DPI_AWARENESS_CONTEXT v14; // rbp
  LPARAM v16; // [rsp+40h] [rbp-38h] BYREF

  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
    v11 = WPP_GLOBAL_Control;
  }
  v12 = 0;
  if ( a2 - 1 > 1 && a2 - 7 > 1 )
  {
    Instance = -2147024809;
LABEL_14:
    if ( v11 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v11 + 2), 0x1Bu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, Instance);
    return v12;
  }
  Instance = DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::Register();
  if ( Instance >= 0 )
    Instance = DirectUI::ClassInfo<IndividualConflictsDialogHWNDElement,DirectUI::HWNDElement,DirectUI::StandardCreator<IndividualConflictsDialogHWNDElement>>::Register();
  if ( Instance < 0 )
    goto LABEL_13;
  v14 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
  Instance = IndividualConflictsDialogHWNDElement::CreateInstance(a2, a3, a4, a5, a6, a7, (DirectUI::Element **)&v16);
  if ( Instance >= 0 )
    v12 = SHFusionDialogBoxParam(
            g_hinst,
            (LPCWSTR)0x421E,
            a1,
            (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
            v16);
  SetThreadDpiAwarenessContext(v14);
  if ( Instance < 0 )
  {
LABEL_13:
    v11 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  return v12;
}
