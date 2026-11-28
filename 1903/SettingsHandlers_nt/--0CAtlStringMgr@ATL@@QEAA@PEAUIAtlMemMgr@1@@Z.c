/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x180014D24
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180005880 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_18036D5D8 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_18036D5C0 = (__int64)&ATL::g_strheap;
  qword_18036D5D0 = 0LL;
  dword_18036D5E0 = 0;
  result = &ATL::g_strmgr;
  qword_18036D5C8 = (__int64)&ATL::g_strmgr;
  return result;
}
