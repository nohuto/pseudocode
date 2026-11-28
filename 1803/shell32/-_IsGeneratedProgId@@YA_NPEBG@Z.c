/*
 * XREFs of ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x18035856C
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803559D4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180357FD0 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18035867C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall _IsGeneratedProgId(const unsigned __int16 *a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v3; // eax

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  v2 = 1;
  v3 = v1 + 1;
  if ( (unsigned __int64)v3 < 0xB || CompareStringOrdinal(&a1[v3 - 11], 10, L"_auto_file", 10, 1) != 2 )
    return 0;
  return v2;
}
