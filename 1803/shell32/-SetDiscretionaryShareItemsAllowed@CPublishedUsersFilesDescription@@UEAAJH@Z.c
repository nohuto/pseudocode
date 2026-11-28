/*
 * XREFs of ?SetDiscretionaryShareItemsAllowed@CPublishedUsersFilesDescription@@UEAAJH@Z @ 0x1800A9DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::SetDiscretionaryShareItemsAllowed(
        CPublishedUsersFilesDescription *this,
        int a2)
{
  *((_DWORD *)this + 15) = a2;
  return 0LL;
}
