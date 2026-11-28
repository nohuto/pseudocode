/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000C7E8
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800011E0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_180038030 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_180038018 = (__int64)&ATL::g_strheap;
  qword_180038028 = 0LL;
  dword_180038038 = 0;
  result = &ATL::g_strmgr;
  qword_180038020 = (__int64)&ATL::g_strmgr;
  return result;
}
