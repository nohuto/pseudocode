/*
 * XREFs of ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0BAE@GAA_N@Z @ 0x69998D57
 * Callers:
 *     _lambda_1ae7923113d4d9c94f142ba927811cc7_::operator() @ 0x69998F2F (_lambda_1ae7923113d4d9c94f142ba927811cc7_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A3664 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTempl.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
        char *a1,
        int a2,
        char *a3)
{
  const struct _tlgProvider_t *v5; // eax
  int v6; // ecx
  _DWORD v8[3]; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+18h] [ebp-Ch] BYREF
  int v10; // [esp+1Ch] [ebp-8h] BYREF
  char v11; // [esp+22h] [ebp-2h] BYREF
  char v12; // [esp+23h] [ebp-1h] BYREF

  v5 = ControlPanelNavigationTelemetry::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v8[1] = 0;
      v10 = (int)v8;
      v8[0] = 0x2000000;
      v9 = a2;
      v12 = *a3;
      v11 = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
                     v6,
                     (int)&byte_6986FB4F,
                     v6,
                     v6,
                     (int)&v11,
                     &v9,
                     (int)&v12,
                     &v10);
    }
  }
  return (char)v5;
}
