/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1800AC67C
 * Callers:
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18004483C (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x180044E30 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ??$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1f91a73019a693ccc4fd57e13590ab19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1800AC564 (--$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 *     ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z @ 0x1800AC5E4 (-AddItem@-$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800AC3A0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1804BD990 (-_RehashTable@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        const unsigned __int16 **a3,
        _QWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v13; // r9

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v13 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v13, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v13, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v10 = *((unsigned int *)a1 + 1);
  if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) >> 1 )
  {
    v10 = (unsigned int)(2 * v10 - 1);
  }
  else if ( *((_DWORD *)a1 + 2) <= (unsigned int)v10 >> 2 )
  {
    goto LABEL_5;
  }
  v4 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v10);
LABEL_5:
  if ( v4 >= 0 )
  {
    v11 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            (__int64)*v5,
            *((_DWORD *)a1 + 1),
            a3);
    if ( *(_DWORD *)v11 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v11 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v11 == 2 )
        --*((_DWORD *)a1 + 2);
      *(_QWORD *)(v11 + 8) = *a3;
      *(_QWORD *)(v11 + 16) = *a4;
      *(_DWORD *)v11 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
