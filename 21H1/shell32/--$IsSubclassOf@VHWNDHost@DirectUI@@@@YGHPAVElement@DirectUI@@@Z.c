/*
 * XREFs of ??$IsSubclassOf@VHWNDHost@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C20135
 * Callers:
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z @ 0x69C209C1 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<DirectUI::HWNDHost>(void *this)
{
  int v1; // edi
  unsigned __int8 (__thiscall *v2)(int, int); // esi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  v2 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40);
  ClassInfoPtr = DirectUI::HWNDHost::GetClassInfoPtr();
  return v2(v1, ClassInfoPtr);
}
