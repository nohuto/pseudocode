/*
 * XREFs of ??$IsSubclassOf@VCCIDGroupControl@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DE442
 * Callers:
 *     ??$element_cast@VCCIDGroupControl@@@@YGPAVCCIDGroupControl@@PAVElement@DirectUI@@@Z @ 0x698DE426 (--$element_cast@VCCIDGroupControl@@@@YGPAVCCIDGroupControl@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<CCIDGroupControl>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, CCIDGroupControl::Class);
}
