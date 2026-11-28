/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180011C6C
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011D0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011DE0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  int v1; // eax
  int v2; // ecx

  memset_0(&unk_180366418, 0, 0x28uLL);
  dword_180366408 = 0;
  qword_180366410 = 0LL;
  dword_18036640C = 0;
  qword_180366440 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v1 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_180366418);
  v2 = dword_180366408;
  if ( v1 >= 0 )
    v2 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_180366408 = v2;
  return &_Module;
}
