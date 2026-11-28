/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18005AB30 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18005B740 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1801FE654 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180257AF4 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18005B740 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18005C128 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18005D17C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800AF590 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
  int v12; // eax
  unsigned __int64 v13; // rcx
  int v14; // esi
  unsigned __int64 v15; // rdi
  __int64 v16; // rdi
  int v17; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-30h]
  __int128 v21; // [rsp+48h] [rbp-28h]
  char v22; // [rsp+58h] [rbp-18h]

  result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             this,
             2LL);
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
        && (v17 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                    this,
                    v8 + 1),
            v8 = *((_QWORD *)this + 1),
            v17 < 0) )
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
      v19 = 0LL;
      v20 = 0LL;
      v22 = 0;
      v21 = 0LL;
      v12 = StateRepoHelpers::EnumerateProgIdsForUriAssociations(a2, (CProgidArray *)&v19, v5);
      v13 = v20;
      if ( v12 >= 0 )
      {
        v14 = 0;
        if ( v20 )
        {
          v16 = 0LL;
          do
          {
            CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v16 + v19));
            v13 = v20;
            v16 += 8LL;
            ++v14;
          }
          while ( v14 < v20 );
        }
      }
      v15 = 0LL;
      if ( v13 )
      {
        do
          CoTaskMemFree(*(LPVOID *)(v19 + 8 * v15++));
        while ( v15 < v20 );
      }
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v19);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v19);
    }
    result = 2147942402LL;
    if ( *((_QWORD *)this + 1) )
      return 0LL;
  }
  return result;
}
