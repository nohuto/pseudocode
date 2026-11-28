/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x1801F4E44
 * Callers:
 *     InitTablePointer_ChannelTable_ @ 0x1801F396C (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x1801F39D0 (InitTablePointer_CounterSetTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x1801F3A34 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x1801F3A98 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x1801F3B00 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x1801F3B68 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x1801F3BCC (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x1801F3C30 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x1801F3C94 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x1801F3CF8 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x1801F3D5C (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x1801F3DC0 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x1801F3E24 (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x1801F3E88 (InitTablePointer_TemplateTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x1801F43C4 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     ?GetResourceString@PublisherManifestResource@@QEBAKKAEAPEBG@Z @ 0x1801F4440 (-GetResourceString@PublisherManifestResource@@QEBAKKAEAPEBG@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x1801F44BC (-GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x1801F4E70 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x1801F4E90 (-ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z.c)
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
