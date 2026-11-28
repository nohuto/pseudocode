/*
 * XREFs of ??1FOLDERDELETEINFO@@QEAA@XZ @ 0x18043FAC0
 * Callers:
 *     _CFSTransfer::_CheckAndDeleteFile_::_1_::dtor$3 @ 0x1804458B7 (_CFSTransfer--_CheckAndDeleteFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall FOLDERDELETEINFO::~FOLDERDELETEINFO(FOLDERDELETEINFO *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 69);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)this + 68);
  if ( v3 )
    LocalFree(v3);
}
