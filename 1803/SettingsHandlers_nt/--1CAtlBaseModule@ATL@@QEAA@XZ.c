/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x18001536C
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1800874A0 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_180463528);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_180463558 = 0LL;
}
