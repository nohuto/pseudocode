/*
 * XREFs of ??_GCEditElement@@MAEPAXI@Z @ 0x69BF3740
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UAE@XZ @ 0x698F32E7 (--1HWNDFloat@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEditElement *__thiscall CEditElement::`scalar deleting destructor'(CEditElement *this, char a2)
{
  *(_DWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_DWORD *)this + 53) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_DWORD *)this + 54) = &CEditElement::`vftable'{for `IInputObjectSite'};
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
