/*
 * XREFs of ?reset@?$unique_ptr@V?$shared_ptr@VCUpdateSearcher@@@std@@U?$default_delete@V?$shared_ptr@VCUpdateSearcher@@@std@@@2@@std@@QEAAXPEAV?$shared_ptr@VCUpdateSearcher@@@2@@Z @ 0x1800746C8
 * Callers:
 *     ?ReleaseSearcher@CDataDeployment@@QEAAXXZ @ 0x180226098 (-ReleaseSearcher@CDataDeployment@@QEAAXXZ.c)
 * Callees:
 *     ??_G?$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z @ 0x180074280 (--_G-$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z.c)
 */

_QWORD *__fastcall std::unique_ptr<std::shared_ptr<CUpdateSearcher>>::reset(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *result; // rax

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      result = std::shared_ptr<CUpdateSearcher>::`scalar deleting destructor'(v4);
    *a1 = a2;
  }
  return result;
}
