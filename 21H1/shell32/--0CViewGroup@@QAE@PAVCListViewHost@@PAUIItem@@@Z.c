/*
 * XREFs of ??0CViewGroup@@QAE@PAVCListViewHost@@PAUIItem@@@Z @ 0x69C00E0A
 * Callers:
 *     ?CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCViewGroup@@@Z @ 0x69C01580 (-CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCVie.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CViewGroup *__thiscall CViewGroup::CViewGroup(CViewGroup *this, struct CListViewHost *a2, struct IItem *a3)
{
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 8) = 0;
  *(_DWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_DWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 18);
  *((_DWORD *)this + 4) = a3;
  (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  return this;
}
