/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180011CAC
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180001310 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D30 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  memset_0(&stru_180365478, 0, sizeof(stru_180365478));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_1803654A8 = 0LL;
  qword_180365460 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_180365470 = (__int64)&GUID_ATLVer70;
  byte_180365468 = 1;
  dword_18036546C = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180365478);
  return &ATL::_AtlBaseModule;
}
