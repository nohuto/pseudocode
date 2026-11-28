/*
 * XREFs of ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x1804FE350
 * Callers:
 *     ?Release@CEnumFolderItemVerbs@@W7EAAKXZ @ 0x18012E950 (-Release@CEnumFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1804FD730 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1804FE7B0 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x1804FE410 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Release(CEnumFolderItemVerbs *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
