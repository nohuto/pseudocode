/*
 * XREFs of ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x18048A6A0
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@W7EAAKXZ @ 0x180136300 (-Release@CHomeGroupUserGroupedAutoList@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedAutoList@@WBA@EAAKXZ @ 0x180136310 (-Release@CHomeGroupUserGroupedAutoList@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShellItem@@1PEAPEAX@Z @ 0x18048B92C (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShe.c)
 * Callees:
 *     ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x18048751C (--_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::Release(CHomeGroupUserGroupedAutoList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CHomeGroupUserGroupedAutoList::`scalar deleting destructor'(this);
  return v1;
}
