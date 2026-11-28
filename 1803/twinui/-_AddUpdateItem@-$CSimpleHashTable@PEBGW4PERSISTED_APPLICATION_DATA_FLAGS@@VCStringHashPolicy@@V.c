/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x18003DBA4
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180015F30 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18003D570 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18003DB40 (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180042FA4 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180175420 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v10 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 0x40u, 24 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v11 = *((unsigned int *)a1 + 1);
  if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) >> 1 )
  {
    v11 = (unsigned int)(2 * v11 - 1);
  }
  else if ( *((_DWORD *)a1 + 2) <= (unsigned int)v11 >> 2 )
  {
    goto LABEL_7;
  }
  v4 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v11);
LABEL_7:
  if ( v4 >= 0 )
  {
    v12 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *v5,
            *((unsigned int *)a1 + 1),
            a3);
    if ( *(_DWORD *)v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_DWORD *)(v12 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v12 == 2 )
        --*((_DWORD *)a1 + 2);
      *(_QWORD *)(v12 + 8) = *a3;
      *(_DWORD *)(v12 + 16) = *a4;
      *(_DWORD *)v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
