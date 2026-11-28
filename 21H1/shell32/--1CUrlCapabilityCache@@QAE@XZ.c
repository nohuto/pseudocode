/*
 * XREFs of ??1CUrlCapabilityCache@@QAE@XZ @ 0x69958B86
 * Callers:
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CUrlCapabilityCache::~CUrlCapabilityCache(LPCRITICAL_SECTION lpCriticalSection)
{
  CByteHashTable *SpinCount; // ecx
  void *v3; // ecx
  _DWORD v4[2]; // [esp+8h] [ebp-18h] BYREF

  DeleteCriticalSection(lpCriticalSection);
  SpinCount = (CByteHashTable *)lpCriticalSection->SpinCount;
  if ( SpinCount )
  {
    v4[1] = 0;
    v4[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
    CByteHashTable::_RemoveCallback(
      SpinCount,
      (int)SpinCount,
      CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
      v4);
    v3 = (void *)lpCriticalSection->SpinCount;
    if ( v3 )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v3, lpCriticalSection->SpinCount);
  }
}
