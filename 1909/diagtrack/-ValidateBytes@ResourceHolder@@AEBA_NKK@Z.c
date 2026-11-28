/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18028F01C
 * Callers:
 *     InitTablePointer_ChannelTable_ @ 0x18028D970 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x18028D9DC (InitTablePointer_CounterSetTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x18028DA48 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x18028DAB4 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x18028DB20 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18028DB8C (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18028DBF8 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x18028DC64 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x18028DCD0 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x18028DD3C (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x18028DDA8 (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x18028DE14 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x18028DE80 (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x18028DEE8 (InitTablePointer_TemplateTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18028E4CC (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z @ 0x18028E554 (-GetResourceString@PublisherManifestResource@@QEBAKKAEAPEB_W@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x18028E5DC (-GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x18028F04C (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x18028F074 (-ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z.c)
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
