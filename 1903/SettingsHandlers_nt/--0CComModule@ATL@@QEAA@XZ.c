/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180011BBC
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011D0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D30 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_180365418, 0, 0x28uLL);
  dword_180365408 = 0;
  qword_180365410 = 0LL;
  dword_18036540C = 0;
  qword_180365440 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_180365418);
  v2 = dword_180365408;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_180365408 = v2;
  return &_Module;
}
