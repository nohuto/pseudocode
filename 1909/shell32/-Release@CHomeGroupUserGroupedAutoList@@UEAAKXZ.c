/*
 * XREFs of ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x180463230
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@W7EAAKXZ @ 0x180122A60 (-Release@CHomeGroupUserGroupedAutoList@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedAutoList@@WBA@EAAKXZ @ 0x180122A70 (-Release@CHomeGroupUserGroupedAutoList@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShellItem@@1PEAPEAX@Z @ 0x180464454 (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShe.c)
 * Callees:
 *     ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x180460274 (--_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::Release(CHomeGroupUserGroupedAutoList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CHomeGroupUserGroupedAutoList::`scalar deleting destructor'(this);
  return v1;
}
