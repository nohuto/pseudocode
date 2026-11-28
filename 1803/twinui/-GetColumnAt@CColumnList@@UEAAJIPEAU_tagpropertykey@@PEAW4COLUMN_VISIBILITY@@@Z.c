/*
 * XREFs of ?GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z @ 0x1803AD170
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1803BBE80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CColumnList::GetColumnAt(
        CColumnList *this,
        int a2,
        struct _tagpropertykey *a3,
        enum COLUMN_VISIBILITY *a4)
{
  struct _DSA *v6; // rcx
  unsigned int v7; // ebx
  GUID *ItemPtr; // rax

  *a3 = PKEY_Null;
  *(_DWORD *)a4 = 0;
  v6 = (struct _DSA *)*((_QWORD *)this + 3);
  v7 = v6 == 0LL ? 0x80070057 : 0;
  if ( v6 )
  {
    ItemPtr = (GUID *)g_pfn_DSA_GetItemPtr(v6, a2);
    a3->fmtid = *ItemPtr;
    a3->pid = ItemPtr[1].Data1;
    *(_DWORD *)a4 = *(_DWORD *)&ItemPtr[1].Data2;
  }
  return v7;
}
