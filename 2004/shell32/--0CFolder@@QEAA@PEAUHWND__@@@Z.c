/*
 * XREFs of ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x1800EEDCC
 * Callers:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x1800EECB8 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=8
CFolder *__fastcall CFolder::CFolder(CFolder *this, HWND a2)
{
  *((_QWORD *)this + 2) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  *((_QWORD *)this + 6) = &IID_Folder3;
  *((_QWORD *)this + 7) = &LIBID_Shell32;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *(_QWORD *)this = &CFolder::`vftable'{for `Folder3'};
  *((_QWORD *)this + 1) = &CFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolder::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CFolder::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 10) = &CFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 24) = 1;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = a2;
  *((_QWORD *)this + 19) = 0LL;
  return this;
}
