/*
 * XREFs of ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18031E944
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008FB48 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180072C48 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

CNetParsingCache *__fastcall CNetParsingCache::`scalar deleting destructor'(CNetParsingCache *this, __int64 a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[1] = 0LL;
  v4[0] = CNetParsingCache::s_FreeCacheEntry;
  CByteHashTable::_RemoveCallback(
    this,
    a2,
    (void (*)(unsigned __int8 *, unsigned int, void *))CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v4);
  CZeroInitNew::operator delete(this);
  return this;
}
