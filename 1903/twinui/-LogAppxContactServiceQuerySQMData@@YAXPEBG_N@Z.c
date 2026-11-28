/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x180439C50
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804395D4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall LogAppxContactServiceQuerySQMData(const wchar_t *fQueryResultSuccess, bool pszQueriedServiceName)
{
  BOOL v2; // ebx
  _SQM_STREAM_ENTRY_EX stream[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = pszQueriedServiceName;
  memset_0(stream, 0, sizeof(stream));
  WinSqmCreateStringStreamEntryEx(stream, L"AllServices");
  stream[1].cbStruct = 16;
  stream[1].dwType = 1;
  stream[1].val.dwVal = !v2;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, stream, 0);
}
