/*
 * XREFs of ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x1802EC94C
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802E2D60 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802E5280 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1802E38D8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 __fastcall CAppInstanceView::_EnsureCallbackHashTable(CAppInstanceView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 53) )
    return CByteHashTable::Create((CAppInstanceView *)((char *)this + 408));
  return result;
}
