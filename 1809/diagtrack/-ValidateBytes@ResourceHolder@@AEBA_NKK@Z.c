/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18025FFF8
 * Callers:
 *     InitTablePointer_ChannelTable_ @ 0x18025E89C (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x18025E908 (InitTablePointer_CounterSetTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x18025E974 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x18025E9E0 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x18025EA4C (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18025EAB8 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18025EB24 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x18025EB90 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x18025EBFC (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x18025EC68 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x18025ECD4 (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x18025ED40 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x18025EDAC (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x18025EE14 (InitTablePointer_TemplateTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18025F428 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z @ 0x18025F4B0 (-GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x18025F538 (-GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x180260028 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x180260050 (-ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateBytes(ResourceHolder *this, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  bool result; // al

  v3 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  result = 0;
  if ( a2 >= v3 )
  {
    v4 = a2 + a3;
    if ( v4 >= a2 && v4 <= v3 + *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
      return 1;
  }
  return result;
}
