/*
 * XREFs of ?Release@CTasksFolder@@UEAAKXZ @ 0x1803501F0
 * Callers:
 *     ?Release@CTasksFolder@@W7EAAKXZ @ 0x180128B70 (-Release@CTasksFolder@@W7EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBA@EAAKXZ @ 0x180128B80 (-Release@CTasksFolder@@WBA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBI@EAAKXZ @ 0x180128B90 (-Release@CTasksFolder@@WBI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCA@EAAKXZ @ 0x180128BA0 (-Release@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCI@EAAKXZ @ 0x180128BB0 (-Release@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WDA@EAAKXZ @ 0x180128BC0 (-Release@CTasksFolder@@WDA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WEA@EAAKXZ @ 0x180128BD0 (-Release@CTasksFolder@@WEA@EAAKXZ.c)
 *     CControlPanelTasks_CreateInstance @ 0x180351660 (CControlPanelTasks_CreateInstance.c)
 * Callees:
 *     ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x18034EA84 (--_ECTasksFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTasksFolder::Release(CTasksFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CTasksFolder::`vector deleting destructor'(this, 1);
  return v1;
}
