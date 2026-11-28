/*
 * XREFs of ??$_Move_backward@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00@Z @ 0x18011D4CC
 * Callers:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__CHX_MTF_DS::UDPEntry_ @ 0x18004862C (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__C.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Move_backward<CHX_MTF_DS::UDPEntry *,CHX_MTF_DS::UDPEntry *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a2; i != a1; CHX_MTF_DS::UDPEntry::operator=(a3, i) )
  {
    i -= 120LL;
    a3 -= 120LL;
  }
  return a3;
}
