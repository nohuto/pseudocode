/*
 * XREFs of ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800C7C90
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800C79B4 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?Release@CDefViewPersistHistory@@W7EAAKXZ @ 0x18011C630 (-Release@CDefViewPersistHistory@@W7EAAKXZ.c)
 *     ?Release@CDefViewPersistHistory@@WBI@EAAKXZ @ 0x18011C640 (-Release@CDefViewPersistHistory@@WBI@EAAKXZ.c)
 *     CDefViewPersistHistory_CreateInstance @ 0x1802BD1F0 (CDefViewPersistHistory_CreateInstance.c)
 * Callees:
 *     ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x1800C7CC4 (--_ECDefViewPersistHistory@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefViewPersistHistory::Release(CDefViewPersistHistory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CDefViewPersistHistory::`vector deleting destructor'(this, 1u);
  return v1;
}
