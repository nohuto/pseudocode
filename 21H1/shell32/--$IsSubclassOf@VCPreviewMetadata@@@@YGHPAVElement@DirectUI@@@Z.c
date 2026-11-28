/*
 * XREFs of ??$IsSubclassOf@VCPreviewMetadata@@@@YGHPAVElement@DirectUI@@@Z @ 0x69BEA4B9
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB473 (-_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<CPreviewMetadata>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, CPreviewMetadata::Class);
}
