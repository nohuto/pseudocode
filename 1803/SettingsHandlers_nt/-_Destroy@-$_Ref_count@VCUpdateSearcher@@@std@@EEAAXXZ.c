/*
 * XREFs of ?_Destroy@?$_Ref_count@VCUpdateSearcher@@@std@@EEAAXXZ @ 0x180074680
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUpdateSearcher@@QEAAPEAXI@Z @ 0x180225C20 (--_GCUpdateSearcher@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Ref_count<CUpdateSearcher>::_Destroy(__int64 a1, unsigned int a2)
{
  CUpdateSearcher *v2; // rcx
  void *result; // rax

  v2 = *(CUpdateSearcher **)(a1 + 16);
  if ( v2 )
    return CUpdateSearcher::`scalar deleting destructor'(v2, a2);
  return result;
}
