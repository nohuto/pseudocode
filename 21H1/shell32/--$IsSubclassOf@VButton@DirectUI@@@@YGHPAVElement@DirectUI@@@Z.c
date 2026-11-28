/*
 * XREFs of ??$IsSubclassOf@VButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DABFE
 * Callers:
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@@Z @ 0x698DABE2 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@Fi.c)
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AAEXPAVElement@DirectUI@@H@Z @ 0x698E1090 (-_UpdateRadioButton@CStatusBarModuleInner@@AAEXPAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<DirectUI::Button>(void *this)
{
  _DWORD *v1; // edi
  unsigned __int8 (__thiscall *v2)(_DWORD *, int); // esi
  int ClassInfoPtr; // eax

  v1 = (_DWORD *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  v2 = *(unsigned __int8 (__thiscall **)(_DWORD *, int))(*v1 + 40);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr(*v1);
  return v2(v1, ClassInfoPtr);
}
