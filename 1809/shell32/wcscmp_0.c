/*
 * XREFs of wcscmp_0 @ 0x18012293E
 * Callers:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18003434C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1800E6954 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011DE6C (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801C5B28 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1801F716C (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180231600 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     _lambda_9382eb6661a170fcd76784f05ae0aec4_::operator() @ 0x18048D94C (_lambda_9382eb6661a170fcd76784f05ae0aec4_--operator().c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
