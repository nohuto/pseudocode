/*
 * XREFs of ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x18002A348
 * Callers:
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002E894 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x18002A390 (-_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002B670 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 */

__int64 __fastcall CHANGELOCK::IsValid(CHANGELOCK *this)
{
  unsigned int v1; // ebx
  CHANGEEVENT *v3; // rcx

  v1 = 0;
  if ( *(_DWORD *)this == -1161905474 )
  {
    v3 = (CHANGEEVENT *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      if ( (unsigned int)CHANGEEVENT::IsValid(v3) )
        return (unsigned int)_LockSizeMatchEvent(this) != 0;
    }
  }
  return v1;
}
