/*
 * XREFs of ?GetFolderFlags@CPublishedItemsFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180340E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolderViewCB::GetFolderFlags(
        CPublishedItemsFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  if ( !*((_BYTE *)this + 64) )
  {
    *a2 |= 0x10000000u;
    *a3 |= 0x10000000u;
  }
  return 0LL;
}
