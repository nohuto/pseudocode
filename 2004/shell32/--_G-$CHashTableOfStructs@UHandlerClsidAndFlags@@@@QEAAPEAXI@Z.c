/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x18003A6B4
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x180015918 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18003A64C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18003A724 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091F24 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800C0AD4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
