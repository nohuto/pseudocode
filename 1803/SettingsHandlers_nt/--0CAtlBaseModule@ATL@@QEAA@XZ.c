/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180011CD4
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x1800012E0 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D50 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  memset_0(&stru_180463528, 0, sizeof(stru_180463528));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_180463558 = 0LL;
  qword_180463510 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_180463520 = (__int64)&GUID_ATLVer70;
  byte_180463518 = 1;
  dword_18046351C = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180463528);
  return &ATL::_AtlBaseModule;
}
