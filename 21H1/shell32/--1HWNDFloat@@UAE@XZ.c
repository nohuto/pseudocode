/*
 * XREFs of ??1HWNDFloat@@UAE@XZ @ 0x698F32E7
 * Callers:
 *     ??_ECAppControlHost@@UAEPAXI@Z @ 0x698F32C0 (--_ECAppControlHost@@UAEPAXI@Z.c)
 *     ??_EHWNDFloat@@UAEPAXI@Z @ 0x69BEF910 (--_EHWNDFloat@@UAEPAXI@Z.c)
 *     ??_GCEditElement@@MAEPAXI@Z @ 0x69BF3740 (--_GCEditElement@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  int v2; // ebx

  v2 = *((_DWORD *)this + 52);
  *(_DWORD *)this = &HWNDFloat::`vftable';
  if ( v2 )
  {
    (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 112))(v2);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 52) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 52) + 8),
      *((_DWORD *)this + 52));
    *((_DWORD *)this + 52) = 0;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
