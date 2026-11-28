/*
 * XREFs of ??$IsSubclassOf@VOperationTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A90F
 * Callers:
 *     ?OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1ECB0 (-OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<OperationTileElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, OperationTileElement::s_pClassInfo);
}
