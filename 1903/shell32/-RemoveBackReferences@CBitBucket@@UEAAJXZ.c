/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x1800AB340
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180097494 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucket::RemoveBackReferences(CBitBucket *this, __int64 a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = 0LL;
  v3[0] = CBitBucket::_RemoveBackReferenceCB;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 48),
    a2,
    CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v3);
  return 0LL;
}
