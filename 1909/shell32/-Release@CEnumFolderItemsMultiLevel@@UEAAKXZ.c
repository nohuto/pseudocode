/*
 * XREFs of ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x1805011D0
 * Callers:
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180500AA0 (-Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805014B0 (-_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180501220 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Release(CEnumFolderItemsMultiLevel *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
    CFolderItemsMultiLevel::Release(*((CFolderItemsMultiLevel **)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
