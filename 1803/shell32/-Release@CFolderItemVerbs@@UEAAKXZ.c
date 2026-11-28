/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180488B00
 * Callers:
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x1800F8930 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x1800F8940 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x180487BA4 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180487D20 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x180488A40 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x180487C0C (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
