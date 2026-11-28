/*
 * XREFs of ?Release@CFolderItems@@UEAAKXZ @ 0x18052F200
 * Callers:
 *     ?Release@CFolderItems@@W7EAAKXZ @ 0x180138090 (-Release@CFolderItems@@W7EAAKXZ.c)
 *     ?Release@CFolderItems@@WBA@EAAKXZ @ 0x1801380A0 (-Release@CFolderItems@@WBA@EAAKXZ.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x18052EB1C (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x18052F1A0 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x18052EAE0 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItems::Release(CFolderItems *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CFolderItems::`scalar deleting destructor'(this, 1);
  return v1;
}
