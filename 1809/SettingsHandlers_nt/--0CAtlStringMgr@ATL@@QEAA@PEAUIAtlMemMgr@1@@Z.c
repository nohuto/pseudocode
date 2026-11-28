/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18001530C
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800056F0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_1803E8CF8 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_1803E8CE0 = (__int64)&ATL::g_strheap;
  qword_1803E8CF0 = 0LL;
  dword_1803E8D00 = 0;
  result = &ATL::g_strmgr;
  qword_1803E8CE8 = (__int64)&ATL::g_strmgr;
  return result;
}
