/*
 * XREFs of ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DA0A3
 * Callers:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<DirectUI::HWNDElement>(void *this)
{
  int v1; // edi
  unsigned __int8 (__thiscall *v2)(int, int); // esi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  v2 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40);
  ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
  return v2(v1, ClassInfoPtr);
}
