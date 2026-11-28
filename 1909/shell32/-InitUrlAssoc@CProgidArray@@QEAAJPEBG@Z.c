/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800AB1B0
 * Callers:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18006940C (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800AAFFC (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800ABF68 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x180201124 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launc.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18025E224 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x180036CD0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18003C0F4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABE58 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800ABF68 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CProgidArray::InitUrlAssoc(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  struct CProgidArray *v5; // r8
  __int64 v6; // rdi
  CUrlCapabilityCache *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  LPWSTR *v10; // rdx
  bool v11; // zf
  bool v12; // sf
  unsigned __int64 v13; // rax
  unsigned __int64 i; // rdi
  unsigned __int64 v15; // rdi
  int v16; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-30h]
  __int128 v20; // [rsp+48h] [rbp-28h]
  char v21; // [rsp+58h] [rbp-18h]

  result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)this,
             2uLL);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v6), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 1) )
          goto LABEL_3;
      }
      v7 = *(CUrlCapabilityCache **)(*(_QWORD *)this + 8 * v6);
    }
    else
    {
LABEL_3:
      v7 = 0LL;
    }
    if ( !v7 && SHStrDupW(a2, &ppwsz) >= 0 )
    {
      v8 = *((_QWORD *)this + 1);
      if ( v8 == *((_QWORD *)this + 3)
        && (v16 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                    (__int64)this,
                    v8 + 1),
            v8 = *((_QWORD *)this + 1),
            v16 < 0) )
      {
        CoTaskMemFree(ppwsz);
      }
      else
      {
        v7 = (CUrlCapabilityCache *)(v8 + 1);
        v9 = *(_QWORD *)this - 8LL;
        *((_QWORD *)this + 1) = v7;
        v10 = (LPWSTR *)(v9 + 8LL * (_QWORD)v7);
        if ( v10 )
          *v10 = ppwsz;
      }
    }
    if ( !*((_BYTE *)this + 32) )
    {
      v11 = g_pUrlCapabilityCache == 0LL;
      *((_BYTE *)this + 32) = 1;
      if ( !v11 )
        CUrlCapabilityCache::EnsureEntry(v7, a2, this, 0);
      v18 = 0LL;
      v19 = 0LL;
      v21 = 0;
      v20 = 0LL;
      v12 = (int)StateRepoHelpers::EnumerateProgIdsForUriAssociations(a2, (CProgidArray *)&v18, v5) < 0;
      v13 = v19;
      if ( !v12 )
      {
        for ( i = 0LL; i < v19; ++i )
        {
          CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v18 + 8 * i));
          v13 = v19;
        }
      }
      v15 = 0LL;
      if ( v13 )
      {
        do
          CoTaskMemFree(*(LPVOID *)(v18 + 8 * v15++));
        while ( v15 < v19 );
      }
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v18);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v18);
    }
    result = 2147942402LL;
    if ( *((_QWORD *)this + 1) )
      return 0LL;
  }
  return result;
}
