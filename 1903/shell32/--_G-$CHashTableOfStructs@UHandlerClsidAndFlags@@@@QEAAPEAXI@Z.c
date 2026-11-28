/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800A3C5C
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001A698 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18004C5A4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18004C714 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008C04C (-_ProcessDetach@@YAXH@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x18008C6B4 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800A3BF8 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800A3CCC (-FlushFileClassExclusive@@YAX_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1, 0x28uLL);
  return a1;
}
