/*
 * XREFs of ??$IsSubclassOf@VCMetadataElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x698F6ECD
 * Callers:
 *     ??$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z @ 0x698F6EB1 (--$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<CMetadataElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, CMetadataElement::Class);
}
