/*
 * XREFs of ??$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAGAAY00$$CBG@Z @ 0x699A507A
 * Callers:
 *     _lambda_13ddc758e78e9d39cd11ffdaccc1f0a3_::operator() @ 0x699A5166 (_lambda_13ddc758e78e9d39cd11ffdaccc1f0a3_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A37BD (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __thiscall ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>(
        int *this)
{
  const struct _tlgProvider_t *v2; // eax
  int v3; // ecx
  int v5; // [esp+4h] [ebp-14h] BYREF
  int v6; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-8h] BYREF

  v2 = ControlPanelNavigationTelemetry::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8[1] = 0;
      v5 = (int)v8;
      v7 = *this;
      v8[0] = 0x2000000;
      v6 = (int)&pszSubIdList;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v3,
                     (int)&byte_698736AB,
                     v3,
                     v3,
                     &v7,
                     &v6,
                     &v5);
    }
  }
  return (char)v2;
}
