/*
 * XREFs of ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800334B4
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18003D3D4 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x180048CFC (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void UninitializeUrlCapabilityCache(void)
{
  LPCRITICAL_SECTION v0; // rbx
  int v1; // edx
  CByteHashTable *DebugInfo; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v0 = g_pUrlCapabilityCache;
  if ( g_pUrlCapabilityCache )
  {
    DeleteCriticalSection(g_pUrlCapabilityCache);
    DebugInfo = (CByteHashTable *)v0[1].DebugInfo;
    if ( DebugInfo )
    {
      v4[1] = 0LL;
      v4[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
      CByteHashTable::_RemoveCallback(
        DebugInfo,
        v1,
        CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
        v4);
      v3 = v0[1].DebugInfo;
      if ( v3 )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v3);
    }
    operator delete(v0, 0x30uLL);
  }
  g_pUrlCapabilityCache = 0LL;
}
