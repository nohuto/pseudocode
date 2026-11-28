/*
 * XREFs of ?Release@CEnumFolderItems@@UEAAKXZ @ 0x1805057B0
 * Callers:
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805051B0 (-Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180505E20 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180505800 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Release(CEnumFolderItems *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItems::`vftable';
    CFolderItems::Release(*((CFolderItems **)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
