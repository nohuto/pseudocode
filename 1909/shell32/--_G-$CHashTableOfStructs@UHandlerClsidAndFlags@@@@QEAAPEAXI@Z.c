/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x180048CFC
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18000E4D8 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800334B4 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x180048C98 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x180048D6C (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800AB844 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1, 0x28uLL);
  return a1;
}
