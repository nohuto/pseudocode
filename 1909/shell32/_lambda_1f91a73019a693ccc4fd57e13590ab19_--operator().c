/*
 * XREFs of _lambda_1f91a73019a693ccc4fd57e13590ab19_::operator() @ 0x180117A70
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___NewMenuEntry___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_1f91a73019a693ccc4fd57e13590ab19___ @ 0x180495D7C (CSimpleHashTable_unsigned_short_const___NewMenuEntry___CCaseInsensitiveStringHashPolicy_CCaseIns.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049631C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180497980 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 */

__int64 __fastcall lambda_1f91a73019a693ccc4fd57e13590ab19_::operator()(__int64 a1, __int64 a2, NewMenuEntry *a3)
{
  _QWORD *v3; // rbx
  __int64 v6; // rdx
  unsigned int v7; // edx
  NewMenuEntry **v8; // r9
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v3 = *(_QWORD **)a1;
  v11 = a2;
  v6 = v3[1];
  if ( v6 == v3[3]
    && (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              v3,
              v6 + 1) < 0 )
  {
    if ( a3 )
      NewMenuEntry::`scalar deleting destructor'(a3, v7);
  }
  else
  {
    v8 = (NewMenuEntry **)(*v3 + 8 * v3[1]++);
    if ( v8 )
      *v8 = a3;
  }
  v10 = 0LL;
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    *(_QWORD *)(a1 + 8),
    0LL,
    &v11,
    &v10);
  return 1LL;
}
