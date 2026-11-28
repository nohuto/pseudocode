/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180011944
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180001310 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800119C8 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  memset_0(&stru_1803E0638, 0, sizeof(stru_1803E0638));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_1803E0668 = 0LL;
  qword_1803E0620 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1803E0630 = (__int64)&GUID_ATLVer70;
  byte_1803E0628 = 1;
  dword_1803E062C = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1803E0638);
  return &ATL::_AtlBaseModule;
}
