/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180413A6C
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     TlsSetValue_0 @ 0x1800B0ABC (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x1800B0AC8 (TlsGetValue_0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166D70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180412B84 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD tlsParser; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rsi
  DirectUI::DUIXmlParser *pParser; // [rsp+40h] [rbp+8h] BYREF

  tlsParser = this->_tlsParser;
  if ( tlsParser == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
    Value_0 = TlsGetValue_0(tlsParser);
    if ( Value_0 )
    {
      ++Value_0[2];
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      v6 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      if ( v6 )
      {
        v3 = DUI_CreateParserFromResource(
               (HINSTANCE__ *)&CLSID_OpenControlPanel,
               this->_uResourceID,
               this->_loadFlags,
               DEVICE_SCALE_FACTOR_INVALID,
               this->m_rootWindowForTheming,
               &pParser);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v6 = pParser;
          v6[2] = 1;
          if ( TlsSetValue_0(this->_tlsParser, v6) )
            return 0;
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy(pParser);
        }
        CZeroInitNew::operator delete(v6);
        TlsSetValue_0(this->_tlsParser, 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
