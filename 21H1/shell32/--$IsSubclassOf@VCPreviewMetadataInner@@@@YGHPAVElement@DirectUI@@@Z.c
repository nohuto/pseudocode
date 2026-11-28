/*
 * XREFs of ??$IsSubclassOf@VCPreviewMetadataInner@@@@YGHPAVElement@DirectUI@@@Z @ 0x698F8E03
 * Callers:
 *     ?DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698CB840 (-DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<CPreviewMetadataInner>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, CPreviewMetadataInner::Class);
}
