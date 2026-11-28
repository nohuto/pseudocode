/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800178D8
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x18008D2F0 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_1803E0638);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_1803E0668 = 0LL;
}
