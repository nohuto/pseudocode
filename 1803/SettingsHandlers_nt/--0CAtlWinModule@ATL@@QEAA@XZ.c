/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x180011C70
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180001300 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D50 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  int v1; // eax
  int v2; // ecx
  bool v3; // sf
  int *result; // rax

  memset_0(&stru_180463568, 0, sizeof(stru_180463568));
  ATL::_AtlWinModule = 72;
  qword_180463598 = 0LL;
  qword_1804635A0 = 0LL;
  qword_180463590 = 0LL;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180463568);
  v2 = ATL::_AtlWinModule;
  v3 = v1 < 0;
  result = &ATL::_AtlWinModule;
  if ( v3 )
    v2 = 0;
  ATL::_AtlWinModule = v2;
  return result;
}
