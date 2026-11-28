/*
 * XREFs of ??$NavModuleNotifyPageNavigation@AAHAAU_GUID@@@ControlPanelNavigationTelemetry@@SGXAAHAAU_GUID@@@Z @ 0x699A50E7
 * Callers:
 *     _lambda_58a0f0946c29b76e8486b1063829b974_::operator() @ 0x699A51AA (_lambda_58a0f0946c29b76e8486b1063829b974_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A3829 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByRef@$07@@@-$_tlgWri.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(int *a1, _DWORD *a2)
{
  const struct _tlgProvider_t *v4; // eax
  int v5; // ecx
  _DWORD *v6; // esi
  _DWORD v8[2]; // [esp+10h] [ebp-28h] BYREF
  int v9; // [esp+18h] [ebp-20h] BYREF
  int v10; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+20h] [ebp-18h] BYREF
  _DWORD v12[4]; // [esp+24h] [ebp-14h] BYREF

  v4 = ControlPanelNavigationTelemetry::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8[1] = 0;
      v11 = (int)v8;
      v12[0] = *a2;
      v6 = a2 + 1;
      v10 = (int)v12;
      v9 = *a1;
      v12[1] = *v6++;
      v8[0] = 0x2000000;
      v12[2] = *v6;
      v12[3] = v6[1];
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<8>>(
                     v5,
                     (int)&word_69873706,
                     v5,
                     v5,
                     (int)&v9,
                     &v10,
                     &v11);
    }
  }
  return (char)v4;
}
