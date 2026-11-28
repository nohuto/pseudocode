/*
 * XREFs of ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18003C0F4
 * Callers:
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x18003C038 (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180054440 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180068848 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18006940C (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800AB1B0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800ABF68 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x180201124 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launc.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x180202B04 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x180036CD0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall CProgidArray::FindOrAdd(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdx
  LPWSTR *v7; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v2), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v2 >= *((_QWORD *)this + 1) )
        goto LABEL_2;
    }
    v5 = *(_QWORD *)(*(_QWORD *)this + 8 * v2);
  }
  else
  {
LABEL_2:
    v5 = 0LL;
  }
  if ( !v5 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v6 = *((_QWORD *)this + 1);
    if ( v6 == *((_QWORD *)this + 3)
      && (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                (__int64)this,
                v6 + 1) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v7 = (LPWSTR *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v7 )
        *v7 = ppwsz;
      return ppwsz;
    }
  }
  return (const unsigned __int16 *)v5;
}
