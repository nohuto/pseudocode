/*
 * XREFs of ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18005D17C
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18005B740 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x18005D0C0 (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18005D464 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800CCEDC (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1801FE654 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1801FFEF4 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800AF590 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
                this,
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
