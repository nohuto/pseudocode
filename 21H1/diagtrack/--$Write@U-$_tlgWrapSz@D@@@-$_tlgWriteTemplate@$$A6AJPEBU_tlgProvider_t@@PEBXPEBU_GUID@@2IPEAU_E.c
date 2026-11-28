/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4
 * Callers:
 *     _lambda_8053d567331edb8db514369f370d8641_::operator() @ 0x18010212C (_lambda_8053d567331edb8db514369f370d8641_--operator().c)
 *     ??R_lambda_a2fd59e26264b8dfddfcc04b1a2eda76_@@QEBA@XZ @ 0x180144BA0 (--R_lambda_a2fd59e26264b8dfddfcc04b1a2eda76_@@QEBA@XZ.c)
 *     RunDll32Main @ 0x180176300 (RunDll32Main.c)
 *     _lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_::operator() @ 0x180199110 (_lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_--operator().c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18019B200 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B7290 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ??R_lambda_5b9770eb004bdf5a2e2bcf6eda749cfa_@@QEBA@XZ @ 0x1801F1FFC (--R_lambda_5b9770eb004bdf5a2e2bcf6eda749cfa_@@QEBA@XZ.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F412C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180202D38 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     ??R_lambda_cc7570ffc6eefebeebd867927e828776_@@QEBA@XZ @ 0x180266100 (--R_lambda_cc7570ffc6eefebeebd867927e828776_@@QEBA@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5)
{
  const wchar_t *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v5 = *a5;
  if ( *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_BYTE *)v5 + v6) );
    v7 = v6 + 1;
  }
  else
  {
    v5 = &word_1802F088C;
    v7 = 1;
  }
  v12 = 0;
  v11 = v7;
  v10 = v5;
  return tlgWriteTransfer_EventWriteTransfer((int)&CallbackContext, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
