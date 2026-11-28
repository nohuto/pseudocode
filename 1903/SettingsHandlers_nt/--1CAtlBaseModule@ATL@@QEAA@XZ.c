/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x180017D5C
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1800A6F00 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_180365478);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_1803654A8 = 0LL;
}
