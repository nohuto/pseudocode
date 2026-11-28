/*
 * XREFs of ?GetFolderFlags@CTopViewDescription@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x1801E7F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetFolderFlags(RTL_SRWLOCK *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  AcquireSRWLockShared(this + 4);
  *a2 = FWF_HIDEFILENAMES;
  *a3 = LODWORD(this[156].Ptr) != 0 ? FWF_HIDEFILENAMES : FWF_NONE;
  ReleaseSRWLockShared(this + 4);
  return 0LL;
}
