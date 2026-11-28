/*
 * XREFs of ??$NavModuleControlPanelPageNavigation@AAPAGAAPAG@ControlPanelNavigationTelemetry@@SGXAAPAG0@Z @ 0x699A500B
 * Callers:
 *     _lambda_63febea07a9374bc9329f7ca77a1e247_::operator() @ 0x699A532A (_lambda_63febea07a9374bc9329f7ca77a1e247_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A37BD (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short * &,unsigned short * &>(
        int *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // eax
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  _DWORD v10[2]; // [esp+18h] [ebp-8h] BYREF

  v4 = ControlPanelNavigationTelemetry::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v10[1] = 0;
      v7 = (int)v10;
      v8 = *a2;
      v9 = *a1;
      v10[0] = 0x2000000;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v5,
                     (int)&byte_698736AB,
                     v5,
                     v5,
                     &v9,
                     &v8,
                     &v7);
    }
  }
  return (char)v4;
}
