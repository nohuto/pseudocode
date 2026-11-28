/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000BC64
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800011F0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  dword_180037040 = 2;
  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_180037028 = (__int64)&ATL::g_strheap;
  qword_180037038 = 0LL;
  dword_180037048 = 0;
  result = &ATL::g_strmgr;
  qword_180037030 = (__int64)&ATL::g_strmgr;
  return result;
}
