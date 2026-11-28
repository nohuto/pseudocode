/*
 * XREFs of ?Release@CTasksFolder@@UEAAKXZ @ 0x1803560D0
 * Callers:
 *     ?Release@CTasksFolder@@W7EAAKXZ @ 0x18011F440 (-Release@CTasksFolder@@W7EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBA@EAAKXZ @ 0x18011F450 (-Release@CTasksFolder@@WBA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBI@EAAKXZ @ 0x18011F460 (-Release@CTasksFolder@@WBI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCA@EAAKXZ @ 0x18011F470 (-Release@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCI@EAAKXZ @ 0x18011F480 (-Release@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WDA@EAAKXZ @ 0x18011F490 (-Release@CTasksFolder@@WDA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WEA@EAAKXZ @ 0x18011F4A0 (-Release@CTasksFolder@@WEA@EAAKXZ.c)
 *     CControlPanelTasks_CreateInstance @ 0x180357650 (CControlPanelTasks_CreateInstance.c)
 * Callees:
 *     ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1803549F8 (--_ECTasksFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTasksFolder::Release(CTasksFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CTasksFolder::`vector deleting destructor'(this, 1);
  return v1;
}
