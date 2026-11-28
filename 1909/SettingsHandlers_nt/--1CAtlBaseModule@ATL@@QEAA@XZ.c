/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x180017DBC
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1800A7430 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_180366478);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_1803664A8 = 0LL;
}
