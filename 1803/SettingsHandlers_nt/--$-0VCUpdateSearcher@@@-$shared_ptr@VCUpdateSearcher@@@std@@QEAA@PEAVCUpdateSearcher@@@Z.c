/*
 * XREFs of ??$?0VCUpdateSearcher@@@?$shared_ptr@VCUpdateSearcher@@@std@@QEAA@PEAVCUpdateSearcher@@@Z @ 0x180074158
 * Callers:
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??$_Resetp@VCUpdateSearcher@@@?$shared_ptr@VCUpdateSearcher@@@std@@AEAAXPEAVCUpdateSearcher@@@Z @ 0x180074178 (--$_Resetp@VCUpdateSearcher@@@-$shared_ptr@VCUpdateSearcher@@@std@@AEAAXPEAVCUpdateSearcher@@@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<CUpdateSearcher>::shared_ptr<CUpdateSearcher>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<CUpdateSearcher>::_Resetp<CUpdateSearcher>();
  return a1;
}
