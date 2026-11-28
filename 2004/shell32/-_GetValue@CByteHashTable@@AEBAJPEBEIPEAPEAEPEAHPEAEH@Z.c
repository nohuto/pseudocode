/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18020C85C
 * Callers:
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18023D5E8 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x18023F0D4 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x180292764 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18032282C (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048F80C (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048FBEC (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800403B4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18020C9BC (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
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
  struct CByteHashTable::BHASHENTRY *v12; // rax
  int *v13; // r9
  unsigned __int8 *v14; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+28h] [rbp-20h]

  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset_0(a6, 0, a7);
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v12 = CByteHashTable::_LookupEntry(this, a2, a3, 0LL, (struct CByteHashTable::BHASHENTRY **)v14);
  LODWORD(Size) = a7;
  return CByteHashTable::_GetValueWorker(this, v12, a4, v13, a6, Size);
}
