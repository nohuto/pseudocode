/*
 * XREFs of ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x1802FD704
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802F3AB0 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802F5F20 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1802F4604 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 __fastcall CAppInstanceView::_EnsureCallbackHashTable(CAppInstanceView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 53) )
    return CByteHashTable::Create((CAppInstanceView *)((char *)this + 408));
  return result;
}
