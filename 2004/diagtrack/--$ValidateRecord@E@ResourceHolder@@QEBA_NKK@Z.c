/*
 * XREFs of ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180112ED0
 * Callers:
 *     InitTablePointer_EventTable_ @ 0x180111914 (InitTablePointer_EventTable_.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180112B38 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x180113608 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     InitTablePointer_MapTable_ @ 0x180113630 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x180113774 (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x1801137E0 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18011384C (InitTablePointer_KeywordTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x180113994 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     InitTablePointer_FilterTable_ @ 0x180113C80 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x180113CEC (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x180113D58 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x180113DC4 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x180113E34 (InitTablePointer_CounterSetTable_.c)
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
