/*
 * XREFs of ??$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z @ 0x69998EA2
 * Callers:
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF0FD5 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A36E4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPro.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __thiscall ControlPanelNavigationTelemetry::SystemPageRedirectFailure<long &>(int *this)
{
  const struct _tlgProvider_t *v2; // eax
  int v3; // ecx
  int v5; // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD v7[2]; // [esp+10h] [ebp-8h] BYREF

  v2 = ControlPanelNavigationTelemetry::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7[1] = 0;
      v5 = (int)v7;
      v6 = *this;
      v7[0] = 0x2000000;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<8>>(
                     v3,
                     (int)dword_6986FBF4,
                     v3,
                     v3,
                     (int)&v6,
                     &v5);
    }
  }
  return (char)v2;
}
