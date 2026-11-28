/*
 * XREFs of ?IsChildSuspended@FileSystemInterruptSource@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027E708
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18027EA00 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 */

bool __fastcall FileSystemInterruptSource::IsChildSuspended(FileSystemInterruptSource *this, ITEMIDLIST *a2)
{
  unsigned __int64 v2; // rbp
  bool result; // al
  unsigned __int64 i; // rbx
  __int64 v7; // rdx
  ITEMIDLIST *v8; // rcx

  v2 = *((_QWORD *)this + 292);
  result = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    v7 = *(_QWORD *)(*((_QWORD *)this + 291) + 8 * i);
    if ( *(int *)(v7 + 16) > 0 )
    {
      v8 = *(ITEMIDLIST **)(v7 + 24);
      if ( *(_BYTE *)(v7 + 32) )
      {
        if ( ILIsParent(&v8->mkid.cb, &a2->mkid.cb, 0) )
          goto LABEL_10;
      }
      else if ( ILIsEqual(v8, a2) )
      {
LABEL_10:
        result = 1;
        goto LABEL_7;
      }
    }
    result = 0;
LABEL_7:
    if ( result )
      return result;
  }
  return result;
}
