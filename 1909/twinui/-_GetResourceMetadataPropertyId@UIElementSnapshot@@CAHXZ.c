/*
 * XREFs of ?_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ @ 0x180246058
 * Callers:
 *     ?CreateCacheRequest@UIElementSnapshot@@SA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomation@@@34@@Z @ 0x18024567C (-CreateCacheRequest@UIElementSnapshot@@SA-AV-$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@.c)
 *     ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245C50 (-GetResourceMetadata@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_poli.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     ?_RegisterCustomProperty@UIElementSnapshot@@CAHAEBUUIAutomationPropertyInfo@@@Z @ 0x1802460D4 (-_RegisterCustomProperty@UIElementSnapshot@@CAHAEBUUIAutomationPropertyInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 UIElementSnapshot::_GetResourceMetadataPropertyId(void)
{
  const struct UIAutomationPropertyInfo *v0; // rcx

  if ( __TSS0__1___GetResourceMetadataPropertyId_UIElementSnapshot__CAHXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + (unsigned int)tls_index)
                                                                                          + 64LL) )
  {
    Init_thread_header(&__TSS0__1___GetResourceMetadataPropertyId_UIElementSnapshot__CAHXZ_4HA);
    if ( __TSS0__1___GetResourceMetadataPropertyId_UIElementSnapshot__CAHXZ_4HA == -1 )
    {
      `UIElementSnapshot::_GetResourceMetadataPropertyId'::`2'::resourceMetadataPropertyId = UIElementSnapshot::_RegisterCustomProperty(v0);
      Init_thread_footer(&__TSS0__1___GetResourceMetadataPropertyId_UIElementSnapshot__CAHXZ_4HA);
    }
  }
  return (unsigned int)`UIElementSnapshot::_GetResourceMetadataPropertyId'::`2'::resourceMetadataPropertyId;
}
