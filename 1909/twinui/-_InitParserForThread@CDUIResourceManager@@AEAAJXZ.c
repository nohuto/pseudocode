/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180418C5C
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     TlsSetValue_0 @ 0x1800B295C (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x1800B2968 (TlsGetValue_0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166310 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180417D74 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rsi
  struct DirectUI::DUIXmlParser *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
    Value_0 = TlsGetValue_0(v2);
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
               (HINSTANCE)&_ImageBase,
               *((_DWORD *)this + 5),
               *((_DWORD *)this + 2),
               DEVICE_SCALE_FACTOR_INVALID,
               *((HWND *)this + 8),
               &v8);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v6 = v8;
          v6[2] = 1;
          if ( TlsSetValue_0(*((_DWORD *)this + 4), v6) )
            return 0;
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy(v8);
        }
        CZeroInitNew::operator delete(v6);
        TlsSetValue_0(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
