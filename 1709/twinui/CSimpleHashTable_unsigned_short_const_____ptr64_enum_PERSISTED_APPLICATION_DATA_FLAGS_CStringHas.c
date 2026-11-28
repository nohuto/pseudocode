/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_ @ 0x180008634
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800083B0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 * Callees:
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x1800087AC (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

void __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_(
        CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::DeleteItem::__l2::RemoveIfFreeString *removeIfClass,
        __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rbp
  __int64 v6; // rax

  if ( *(_QWORD *)&removeIfClass[1].fRemoved )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)&removeIfClass->fRemoved + 1); i = (unsigned int)(i + 1) )
    {
      v5 = *(_QWORD *)&removeIfClass[1].fRemoved;
      if ( *(_DWORD *)(v5 + 24 * i) == 1
        && CStringCompare::CompareKey(*(const wchar_t *const *)(v5 + 24 * i + 8), *(const wchar_t *const *)(a2 + 8)) )
      {
        CoTaskMemFree(*(LPVOID *)(v5 + 24 * i + 8));
        *(_BYTE *)a2 = 1;
        v6 = *(_QWORD *)&removeIfClass[1].fRemoved;
        if ( *(_DWORD *)(v6 + 24 * i) == 1 )
        {
          *(_DWORD *)(v6 + 24 * i) = 2;
          ++LODWORD(removeIfClass->pszDeleteKey);
          --*(_DWORD *)&removeIfClass->fRemoved;
        }
      }
    }
  }
}
