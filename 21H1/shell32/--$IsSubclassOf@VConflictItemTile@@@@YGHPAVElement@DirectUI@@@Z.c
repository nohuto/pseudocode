/*
 * XREFs of ??$IsSubclassOf@VConflictItemTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A89D
 * Callers:
 *     ??$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z @ 0x69B1AD19 (--$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<ConflictItemTile>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, ConflictItemTile::s_pClassInfo);
}
