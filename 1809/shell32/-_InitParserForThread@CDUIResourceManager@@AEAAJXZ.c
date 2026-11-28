/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180006568
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800063E0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int ParserFromResource; // ebx
  _DWORD *Value; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rdi
  DirectUI::DUIXmlParser *v8; // [rsp+40h] [rbp+8h]

  v2 = *((_DWORD *)this + 4);
  ParserFromResource = -2147467259;
  if ( v2 != -1 )
  {
    ParserFromResource = 0;
    Value = TlsGetValue(v2);
    if ( Value )
    {
      ++Value[2];
      return (unsigned int)ParserFromResource;
    }
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    if ( !v6 )
      return (unsigned int)-2147024882;
    ParserFromResource = DUI_CreateParserFromResource(
                           &_ImageBase,
                           *((unsigned int *)this + 5),
                           *((unsigned int *)this + 2));
    if ( ParserFromResource >= 0 )
    {
      *(_QWORD *)v6 = v8;
      v6[2] = 1;
      if ( TlsSetValue(*((_DWORD *)this + 4), v6) )
        return 0;
      ParserFromResource = -2147467259;
      DirectUI::DUIXmlParser::Destroy(v8);
    }
    CZeroInitNew::operator delete(v6);
    TlsSetValue(*((_DWORD *)this + 4), 0LL);
  }
  return (unsigned int)ParserFromResource;
}
