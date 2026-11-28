/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180296F48
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028F5A0 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 *     ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18029F970 (-ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180296FE4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180297784 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        int a7)
{
  __int64 result; // rax
  struct CByteHashTable::BHASHENTRY *v11; // rax
  unsigned __int8 **v12; // r8
  int *v13; // r9
  size_t Size; // [rsp+28h] [rbp-10h]

  if ( a6 )
    memset_0(a6, 0, a7);
  result = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    v11 = CByteHashTable::_LookupEntry(this, a2, a3, 0LL, 0LL);
    LODWORD(Size) = a7;
    return CByteHashTable::_GetValueWorker(this, v11, v12, v13, a6, Size);
  }
  return result;
}
