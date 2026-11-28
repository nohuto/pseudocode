/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x180016274
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180005240 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_18046BB98 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_18046BB80 = (__int64)&ATL::g_strheap;
  qword_18046BB90 = 0LL;
  dword_18046BBA0 = 0;
  result = &ATL::g_strmgr;
  qword_18046BB88 = (__int64)&ATL::g_strmgr;
  return result;
}
