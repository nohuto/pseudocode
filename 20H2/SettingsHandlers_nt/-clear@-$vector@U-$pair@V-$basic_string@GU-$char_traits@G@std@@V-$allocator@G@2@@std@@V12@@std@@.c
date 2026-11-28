/*
 * XREFs of ?clear@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x1800331D8
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800229A4 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x180026B68 (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<std::wstring,std::wstring>>::clear(void ***a1)
{
  void **v1; // rsi
  void **v3; // rbx

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    do
    {
      SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(v3);
      v3 += 8;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
