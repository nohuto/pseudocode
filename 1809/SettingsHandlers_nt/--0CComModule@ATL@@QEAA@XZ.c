/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180011854
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011D0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800119C8 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_1803E05D8, 0, 0x28uLL);
  dword_1803E05C8 = 0;
  qword_1803E05D0 = 0LL;
  dword_1803E05CC = 0;
  qword_1803E0600 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_1803E05D8);
  v2 = dword_1803E05C8;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_1803E05C8 = v2;
  return &_Module;
}
