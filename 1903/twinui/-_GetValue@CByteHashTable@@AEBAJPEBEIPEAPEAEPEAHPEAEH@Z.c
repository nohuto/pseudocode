/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18031E608
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803163C0 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 *     ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180327270 (-ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18031E6A0 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18031EEA4 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

HRESULT __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *rgbKey,
        unsigned int cbKey,
        unsigned __int8 **rgbValue,
        int *cbValue,
        unsigned __int8 *rgbKey_0,
        int cbKey_0)
{
  CByteHashTable::BHASHENTRY *v11; // rax
  unsigned __int8 **v12; // r8
  int *v13; // r9

  if ( rgbKey_0 )
    memset_0(rgbKey_0, 0, cbKey_0);
  if ( !this->_rgpBuckets )
    return -2147467259;
  v11 = CByteHashTable::_LookupEntry(this, rgbKey, cbKey, 0LL, 0LL);
  return CByteHashTable::_GetValueWorker(this, v11, v12, v13, rgbKey_0, cbKey_0);
}
