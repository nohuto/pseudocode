/*
 * XREFs of ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180103010
 * Callers:
 *     InitTablePointer_EventTable_ @ 0x1801024C8 (InitTablePointer_EventTable_.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180102C78 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x180103748 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     InitTablePointer_MapTable_ @ 0x180103770 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x1801038B4 (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x180103920 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18010398C (InitTablePointer_KeywordTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x180103AD4 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     InitTablePointer_FilterTable_ @ 0x180103BB4 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x180103C20 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x180103C8C (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x180103CF8 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x180103D68 (InitTablePointer_CounterSetTable_.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord<unsigned char>(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  bool result; // al

  v3 = a1[4] - *a1;
  result = 0;
  if ( a2 >= v3 )
  {
    v4 = a2 + a3;
    if ( v4 >= a2 && v4 <= v3 + *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL) )
      return 1;
  }
  return result;
}
