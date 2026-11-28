/*
 * XREFs of ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0CH@GAA_N@Z @ 0x69998DC4
 * Callers:
 *     _lambda_f126036fd8af4bad5a41c115810b8d40_::operator() @ 0x69999004 (_lambda_f126036fd8af4bad5a41c115810b8d40_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A3664 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTempl.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[39],bool &>(
        _BYTE *a1,
        int a2,
        _BYTE *a3)
{
  const struct _tlgProvider_t *v5; // eax
  int v6; // ecx
  _WORD v8[3]; // [esp+Eh] [ebp-12h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  _DWORD v10[2]; // [esp+18h] [ebp-8h] BYREF

  v5 = ControlPanelNavigationTelemetry::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v10[1] = 0;
      *(_DWORD *)&v8[1] = v10;
      v10[0] = 0x2000000;
      v9 = a2;
      LOBYTE(v8[0]) = *a3;
      HIBYTE(v8[0]) = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
                     v6,
                     (int)&byte_6986FB4F,
                     v6,
                     v6,
                     (int)v8 + 1,
                     &v9,
                     (int)v8,
                     (int *)&v8[1]);
    }
  }
  return (char)v5;
}
