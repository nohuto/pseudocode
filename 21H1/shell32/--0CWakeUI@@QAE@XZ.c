/*
 * XREFs of ??0CWakeUI@@QAE@XZ @ 0x69C4233E
 * Callers:
 *     ??$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x69C42266 (--$Make@VCWakeUI@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCWakeUI@@@12@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CWakeUI *__thiscall CWakeUI::CWakeUI(CWakeUI *this)
{
  void *v2; // ecx
  CWakeUI *result; // eax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWakeUI>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CWakeUI::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  result = this;
  *((_DWORD *)this + 8) = -2147467259;
  return result;
}
