/*
 * XREFs of ?CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z @ 0x18041DFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x1804243E8 (-_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z.c)
 *     ?_HasSameInheritableACEs@CFSTransferCache@@AEAA_NPEAU_ACL@@0@Z @ 0x180425340 (-_HasSameInheritableACEs@CFSTransferCache@@AEAA_NPEAU_ACL@@0@Z.c)
 */

__int64 __fastcall CFSTransferCache::CompareInheritableDacls(
        struct _ACL **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  CFSTransferCache *v7; // rcx
  int Dacl; // ebx
  CFSTransferCache *v9; // rcx

  Dacl = CFSTransferCache::_GetDacl((CFSTransferCache *)this, a2, (struct CFSTransferCache::SAclCache *)(this + 2));
  if ( Dacl >= 0 )
  {
    Dacl = CFSTransferCache::_GetDacl(v7, a3, (struct CFSTransferCache::SAclCache *)(this + 7));
    if ( Dacl >= 0 )
      *a4 = CFSTransferCache::_HasSameInheritableACEs(v9, this[6], this[11]);
  }
  return (unsigned int)Dacl;
}
