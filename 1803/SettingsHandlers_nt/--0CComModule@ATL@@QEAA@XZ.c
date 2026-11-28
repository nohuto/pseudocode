/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180011BF0
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011B0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D50 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_1804634C8, 0, 0x28uLL);
  dword_1804634B8 = 0;
  qword_1804634C0 = 0LL;
  dword_1804634BC = 0;
  qword_1804634F0 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_1804634C8);
  v2 = dword_1804634B8;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_1804634B8 = v2;
  return &_Module;
}
