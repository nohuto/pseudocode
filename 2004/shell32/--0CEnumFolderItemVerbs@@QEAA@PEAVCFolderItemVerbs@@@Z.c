/*
 * XREFs of ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x1805286D4
 * Callers:
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180528D70 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180529E00 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CEnumFolderItemVerbs *__fastcall CEnumFolderItemVerbs::CEnumFolderItemVerbs(
        CEnumFolderItemVerbs *this,
        struct CFolderItemVerbs *a2)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_QWORD *)this + 1) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
