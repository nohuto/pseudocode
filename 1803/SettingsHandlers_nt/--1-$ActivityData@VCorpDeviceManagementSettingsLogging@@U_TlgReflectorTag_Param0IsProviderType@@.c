/*
 * XREFs of ??1?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801AE9E4
 * Callers:
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x1801AEDF8 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801B39A8 (-reset@-$shared_object@V-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_P.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18008F264 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800F09B8 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18016B0D4 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801B2768 (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  const struct _TlgProvider_t *v2; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)(a1 + 40));
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = CorpDeviceManagementSettingsLogging::Provider();
    _TlgWriteActivityAutoStop<35184372088832,5>(v2);
  }
  *(_DWORD *)a1 = 3;
}
