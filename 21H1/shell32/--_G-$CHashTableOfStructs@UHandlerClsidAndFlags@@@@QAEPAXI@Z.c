/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E
 * Callers:
 *     ?_EnsureFolderTypeCache@@YGJXZ @ 0x698B589B (-_EnsureFolderTypeCache@@YGJXZ.c)
 *     ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017 (-EnsureFileClassTables@@YG_NXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ??1CUrlCapabilityCache@@QAE@XZ @ 0x69958B86 (--1CUrlCapabilityCache@@QAE@XZ.c)
 *     _UninitializeFolderTypeCache@0 @ 0x69958C00 (_UninitializeFolderTypeCache@0.c)
 *     ?FlushFileClassExclusive@@YGX_N@Z @ 0x69968BD8 (-FlushFileClassExclusive@@YGX_N@Z.c)
 *     ?FlushFileHandlerExclusive@@YGX_N@Z @ 0x6996952C (-FlushFileHandlerExclusive@@YGX_N@Z.c)
 *     ??1CAutoColorImageData@@AAE@XZ @ 0x69C8AF87 (--1CAutoColorImageData@@AAE@XZ.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QAEJPAVCMemoryCachedImage@@@Z @ 0x69C8B3AD (-CreateImageColorizationData@CAutoColorImageData@@QAEJPAVCMemoryCachedImage@@@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void *__thiscall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *lpMem, int a2)
{
  operator delete(lpMem, (const struct std::nothrow_t *)0x20);
  return lpMem;
}
