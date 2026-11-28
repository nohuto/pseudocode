/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180072FC4
 * Callers:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18001C384 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x180090810 (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1801CACD8 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x1801CC44C (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18021811C (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802902D4 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1803F7BA4 (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1803F7F64 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180072F34 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1800730B8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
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
  size_t v7; // rbp
  __int64 result; // rax
  __int64 *i; // rbx
  int *v13; // r9
  BOOL v14; // eax
  size_t Size; // [rsp+28h] [rbp-20h]

  v7 = a3;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset_0(a6, 0, a7);
  result = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = *(__int64 **)(*((_QWORD *)this + 2)
                          + 8LL * CByteHashTable::_CalculateHashKey(this, a2, v7, *((_DWORD *)this + 3)));
          i;
          i = (__int64 *)*i )
    {
      v14 = v7 == *((_DWORD *)i + 2);
      if ( (_DWORD)v7 == *((_DWORD *)i + 2) )
      {
        if ( !memcmp_0(a2, (char *)i + *((unsigned int *)this + 8), v7) )
          break;
        v14 = 0;
      }
      if ( v14 )
        break;
    }
    LODWORD(Size) = a7;
    return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)i, a4, v13, a6, Size);
  }
  return result;
}
