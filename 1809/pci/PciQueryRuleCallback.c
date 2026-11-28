/*
 * XREFs of PciQueryRuleCallback @ 0x1C005C380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryRuleCallback(__int64 *a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  unsigned __int8 Type; // al

  if ( a2 == 1 && !a6 && !a4 )
  {
    v6 = *a1;
    if ( *(_DWORD *)(v6 + 8) == 16 )
    {
      v7 = *(_QWORD **)v6;
      if ( *v7 == *(_QWORD *)&GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE.Data1
        && v7[1] == *(_QWORD *)GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE.Data4 )
      {
        Type = DmaNonworkingListDev;
        return Type != 0 ? 2 : 0;
      }
      if ( *v7 == *(_QWORD *)&GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE.Data1
        && v7[1] == *(_QWORD *)GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE.Data4 )
      {
        Type = InterruptNonworkingListDev;
        return Type != 0 ? 2 : 0;
      }
      if ( *v7 == *(_QWORD *)&GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION.Data1
        && v7[1] == *(_QWORD *)GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION.Data4 )
      {
        Type = WPP_MAIN_CB.DeviceLock.Header.Type;
        return Type != 0 ? 2 : 0;
      }
    }
  }
  return 0LL;
}
