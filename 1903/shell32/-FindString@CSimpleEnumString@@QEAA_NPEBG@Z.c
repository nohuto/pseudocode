/*
 * XREFs of ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x18035D134
 * Callers:
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x18035C648 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x18035F724 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x180362248 (-_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035C0DC (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

char __fastcall CSimpleEnumString::FindString(CSimpleEnumString *this, const unsigned __int16 *a2)
{
  char v2; // bl
  _QWORD *v3; // rsi
  __int64 v5; // rdi
  LPCWCH v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = (_QWORD *)((char *)this + 24);
  if ( *((_DWORD *)this + 3) )
  {
    v7 = a2;
    return (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                  (_QWORD *)this + 3,
                  (__int64)a2,
                  &v7,
                  &v8) >= 0;
  }
  else
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*v3 + 8 * v5), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= v3[1] )
          return v2;
      }
      return 1;
    }
  }
  return v2;
}
