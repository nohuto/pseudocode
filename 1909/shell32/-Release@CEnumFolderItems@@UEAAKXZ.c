/*
 * XREFs of ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180505210
 * Callers:
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180504C10 (-Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180505880 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180505260 (-Release@CFolderItems@@UEAAKXZ.c)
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
