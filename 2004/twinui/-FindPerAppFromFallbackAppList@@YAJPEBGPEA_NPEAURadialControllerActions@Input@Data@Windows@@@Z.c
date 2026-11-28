/*
 * XREFs of ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18025BF30
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180260518 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180233148 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18026D30C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

__int64 __fastcall FindPerAppFromFallbackAppList(
        PCNZWCH lpString2,
        bool *a2,
        struct Windows::Data::Input::RadialControllerActions *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // r14
  PCNZWCH *i; // rsi
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  for ( i = (PCNZWCH *)&off_1805951D0; !InputGlobalToolHandler::IsStringEqualIgnoreCase(*i, lpString2); i += 3 )
  {
    ++v4;
    ++v5;
    if ( v4 >= 9 )
      return 0LL;
  }
  if ( LODWORD((&off_1805951D0)[3 * (int)v4 + 1]) )
  {
    do
    {
      v11 = *(_DWORD *)&(*(&off_1805951D0 + 3 * v5 + 1))[2 * v3];
      std::vector<int>::push_back((__int64 *)a3, &v11);
      ++v3;
    }
    while ( v3 < LODWORD((&off_1805951D0)[3 * v5 + 1]) );
  }
  *((_DWORD *)a3 + 7) = *((_DWORD *)&off_1805951D0 + 6 * (int)v4 + 5);
  *a2 = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x4F0u,
    "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
    lpString2);
  return 0LL;
}
