/*
 * XREFs of ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800E84D4
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800D585C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E8050 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E82B0 (-Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?Query@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E8330 (-Query@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E83C0 (-Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E8450 (-Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800F7060 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _lambda_29fb3de308d3b95914d3f18069e70dcc_::operator() @ 0x180192704 (_lambda_29fb3de308d3b95914d3f18069e70dcc_--operator().c)
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x18019298C (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     _lambda_8a463b14baf891c0317a0f261e3f32c5_::operator() @ 0x180192E84 (_lambda_8a463b14baf891c0317a0f261e3f32c5_--operator().c)
 *     _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x1801930E0 (_lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_--operator().c)
 *     ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0FE0 (--0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B5060 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

void **__fastcall std::_Integral_to_string<wchar_t,int>(void **a1, int a2)
{
  _WORD *v2; // r9
  unsigned int v3; // r8d
  unsigned int v5; // r8d
  _BYTE v7[6]; // [rsp+52h] [rbp-16h] BYREF

  v2 = v7;
  v3 = a2;
  if ( a2 >= 0 )
  {
    do
    {
      *--v2 = v3 % 0xA + 48;
      v3 /= 0xAu;
    }
    while ( v3 );
  }
  else
  {
    v5 = -a2;
    do
    {
      *--v2 = v5 % 0xA + 48;
      v5 /= 0xAu;
    }
    while ( v5 );
    *--v2 = 45;
  }
  a1[2] = 0LL;
  a1[3] = (void *)7;
  *(_WORD *)a1 = 0;
  if ( v2 != (_WORD *)v7 )
    std::wstring::assign(a1, v2, (v7 - (_BYTE *)v2) >> 1);
  return a1;
}
