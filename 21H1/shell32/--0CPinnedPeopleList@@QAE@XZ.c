/*
 * XREFs of ??0CPinnedPeopleList@@QAE@XZ @ 0x69B36F0E
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69B36A8B (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCPinnedPeopleList@@@Z @ 0x69B36B16 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCPinnedPeopleList.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CPinnedPeopleList *__thiscall CPinnedPeopleList::CPinnedPeopleList(CPinnedPeopleList *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPinnedPeopleList>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CPinnedPeopleList::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}
