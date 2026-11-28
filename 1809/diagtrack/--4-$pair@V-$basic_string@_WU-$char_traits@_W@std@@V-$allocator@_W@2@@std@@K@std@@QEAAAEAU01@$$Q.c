/*
 * XREFs of ??4?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801C234C
 * Callers:
 *     _lambda_0e8545ec0d512460be61997886e6df94_::operator() @ 0x180025E78 (_lambda_0e8545ec0d512460be61997886e6df94_--operator().c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,unsigned long>::operator=(__int64 a1, __int64 a2)
{
  std::wstring::operator=((_OWORD *)a1, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
