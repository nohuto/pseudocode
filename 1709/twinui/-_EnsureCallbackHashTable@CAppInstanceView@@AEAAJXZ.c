/*
 * XREFs of ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x180351CFC
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180348D30 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18034AC90 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1803494F0 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 __fastcall CAppInstanceView::_EnsureCallbackHashTable(
        CAppInstanceView *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( !this->_htCallbacks._htBase._rgpBuckets )
    return CByteHashTable::Create(&this->_htCallbacks._htBase, a2, a3, a4);
  return result;
}
