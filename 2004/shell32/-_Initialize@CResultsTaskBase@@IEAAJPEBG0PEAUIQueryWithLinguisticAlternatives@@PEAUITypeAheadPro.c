/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x180508FB0
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180506020 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x18050785C (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800298E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x180506964 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CResultsTaskBase::_Initialize(
        CResultsTaskBase *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6)
{
  unsigned int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rdx
  unsigned __int16 **v17; // rdx
  __int64 (__fastcall *v18)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *); // rbx
  __int64 v19; // rdx
  unsigned __int16 **v20; // rdx
  const WCHAR *v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+20h] [rbp-48h]
  unsigned int v27; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v28; // [rsp+38h] [rbp-30h] BYREF
  const unsigned __int16 *v29; // [rsp+40h] [rbp-28h]
  struct ITypeAheadProviderEventSink *v30; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-18h] BYREF

  v29 = a3;
  v30 = a5;
  v9 = 0;
  v27 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v9 = v27;
  }
  v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
          (__int64)this + 80,
          v9 + 1);
  if ( v10 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 14));
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a2, v14, v25, (char **)this + 14);
    if ( v10 >= 0 )
    {
      v10 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a2, &v28);
      v15 = 0;
      if ( v10 >= 0 )
      {
        v16 = *((_QWORD *)this + 11);
        if ( v16 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64)this + 80,
                    v16 + 1) >= 0 )
        {
          v17 = (unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * (*((_QWORD *)this + 11))++);
          if ( v17 )
            *v17 = v28;
        }
        do
        {
          if ( v15 >= v27 )
            break;
          pv[0] = 0LL;
          v18 = *(__int64 (__fastcall **)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
          CoTaskMemFree(0LL);
          v10 = v18(a4, v15, pv);
          if ( v10 >= 0 )
          {
            v10 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((WCHAR *)pv[0], &v28);
            if ( v10 >= 0 )
            {
              v19 = *((_QWORD *)this + 11);
              if ( v19 != *((_QWORD *)this + 13)
                || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)this + 80,
                          v19 + 1) >= 0 )
              {
                v20 = (unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * (*((_QWORD *)this + 11))++);
                if ( v20 )
                  *v20 = v28;
              }
              v28 = 0LL;
            }
          }
          CoTaskMemFree(pv[0]);
          ++v15;
        }
        while ( v10 >= 0 );
        v21 = v29;
        if ( v10 >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 15));
          do
            ++v13;
          while ( v21[v13] );
          v10 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, v21, v13, v26, (char **)this + 15);
          if ( v10 >= 0 )
          {
            LODWORD(pv[0]) = 1;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 9);
            v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    (__int64 *)this + 9,
                    (__int64)&GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                    &v30,
                    (unsigned int *)pv);
            if ( v10 >= 0 )
              *((_DWORD *)this + 32) = a6;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
