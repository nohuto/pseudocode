/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18035268C
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18034AC90 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 *     ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18035B4E0 (-ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180352728 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180352EE0 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

unsigned int __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *rgbKey,
        unsigned int cbKey,
        unsigned __int8 **rgbValue,
        int *cbValue,
        unsigned __int8 *rgbKey_0,
        int prgbValue)
{
  unsigned int result; // eax
  CByteHashTable::BHASHENTRY *v11; // rax
  unsigned __int8 **v12; // r8
  int *v13; // r9

  if ( rgbKey_0 )
    memset_0(rgbKey_0, 0, prgbValue);
  result = this->_rgpBuckets == 0LL ? 0x80004005 : 0;
  if ( this->_rgpBuckets )
  {
    v11 = CByteHashTable::_LookupEntry(this, rgbKey, cbKey, 0LL, 0LL);
    return CByteHashTable::_GetValueWorker(this, v11, v12, v13, rgbKey_0, prgbValue);
  }
  return result;
}
