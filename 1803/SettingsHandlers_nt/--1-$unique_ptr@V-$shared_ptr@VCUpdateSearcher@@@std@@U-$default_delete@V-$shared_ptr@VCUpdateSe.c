/*
 * XREFs of ??1?$unique_ptr@V?$shared_ptr@VCUpdateSearcher@@@std@@U?$default_delete@V?$shared_ptr@VCUpdateSearcher@@@std@@@2@@std@@QEAA@XZ @ 0x180074234
 * Callers:
 *     ?ReleaseSearcher@CDataDeployment@@QEAAXXZ @ 0x180226098 (-ReleaseSearcher@CDataDeployment@@QEAAXXZ.c)
 * Callees:
 *     ??_G?$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z @ 0x180074280 (--_G-$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::unique_ptr<std::shared_ptr<CUpdateSearcher>>::~unique_ptr<std::shared_ptr<CUpdateSearcher>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::shared_ptr<CUpdateSearcher>::`scalar deleting destructor'(v1);
  return result;
}
