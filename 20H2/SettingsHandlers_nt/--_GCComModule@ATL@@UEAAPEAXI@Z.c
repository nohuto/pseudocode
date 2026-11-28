/*
 * XREFs of ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x180010450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAtlModule@ATL@@UEAA@XZ @ 0x1800103AC (--1CAtlModule@ATL@@UEAA@XZ.c)
 */

ATL::CComModule *__fastcall ATL::CComModule::`scalar deleting destructor'(ATL::CComModule *this, char a2)
{
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  ATL::CAtlModule::~CAtlModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
