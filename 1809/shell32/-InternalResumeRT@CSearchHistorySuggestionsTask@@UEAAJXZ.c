/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804DDAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18002313C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180030A38 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C15C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E144 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804DD0C0 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DD51C (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804DDEB8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804F71D8 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  char *v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // r14
  signed int v9; // edi
  CSearchHistoryString *v10; // r15
  int String; // eax
  const struct _GUID *v12; // rdx
  char *v13; // rdx
  unsigned int v14; // r15d
  unsigned __int64 v15; // r14
  __int64 v16; // r12
  signed int v17; // eax
  unsigned int v18; // ecx
  int *v19; // rax
  unsigned int QueryId; // eax
  __int64 v21; // rcx
  char *v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v24; // r14
  void *v26; // [rsp+38h] [rbp-38h] BYREF
  char *v27; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v28; // [rsp+48h] [rbp-28h]
  unsigned __int64 v29; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h]
  __int64 v31; // [rsp+60h] [rbp-10h]
  void *v32; // [rsp+68h] [rbp-8h] BYREF

  v1 = *((_QWORD *)this + 11);
  v3 = 24 * v1;
  if ( !is_mul_ok(v1, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = v6 + 8;
    *(_QWORD *)v6 = v1;
    `vector constructor iterator'(
      v6 + 8,
      24LL,
      v1,
      (void (__fastcall *)(char *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v7 = 0LL;
  }
  v27 = v7;
  v8 = 0LL;
  v9 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v10 = (CSearchHistoryString *)v7;
    do
    {
      if ( v8 >= *((_QWORD *)this + 11) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 v10,
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v8++));
      v10 = (CSearchHistoryString *)((char *)v10 + 24);
      v9 = String;
    }
    while ( String >= 0 );
  }
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    pv = 0LL;
    v31 = 0LL;
    v9 = CSearchHistorySuggestionsTask::_SearchForMruItems(this);
    if ( v9 >= 0 )
    {
      v26 = 0LL;
      v9 = CEnumerableObjectCollection::CreateInstance(v29, v12, &v26);
      if ( v9 >= 0 )
      {
        v13 = (char *)v28;
        v14 = 0;
        v15 = 0LL;
        v16 = 0LL;
        do
        {
          if ( v15 >= *((unsigned int *)this + 32) || v15 >= v29 || v14 >= 2 )
            break;
          v17 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, *(_QWORD *)&v13[v16]);
          v13 = (char *)v28;
          v18 = v14 + 1;
          v9 = v17;
          ++v15;
          v19 = (int *)((char *)v28 + v16);
          v16 += 24LL;
          if ( v19[4] <= 0 )
            v18 = v14;
          v14 = v18;
        }
        while ( v9 >= 0 );
        if ( v9 >= 0 )
        {
          v32 = 0LL;
          v9 = -2147467259;
          if ( *((_QWORD *)this + 9) )
            v9 = CMarshaledInterface::_Unmarshal(
                   (CSearchHistorySuggestionsTask *)((char *)this + 72),
                   &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                   &v32,
                   1);
          if ( v9 >= 0 )
          {
            ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v27, (__int64)v26);
            (*(void (__fastcall **)(void *, _QWORD, _QWORD, char *, __int128 *))(*(_QWORD *)v32 + 24LL))(
              v32,
              *((_QWORD *)this + 14),
              *((_QWORD *)this + 15),
              v27,
              &TOID_SearchHistoryResults);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              QueryId = GetQueryId(*((const unsigned __int16 **)this + 14));
              McTemplateU0d(v21, &TypeAhead_SearchHistoryResults_Stop, QueryId);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v26);
    }
    v22 = (char *)v28;
    if ( v28 )
    {
      v23 = 0LL;
      if ( v29 )
      {
        v24 = 0LL;
        do
        {
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v22[v24]);
          v22 = (char *)v28;
          ++v23;
          v24 += 24LL;
        }
        while ( v23 < v29 );
      }
      CoTaskMemFree(v22);
    }
  }
  if ( v7 )
  {
    `vector destructor iterator'(
      v7,
      24LL,
      *((_QWORD *)v7 - 1),
      (void (__fastcall *)(char *))CSearchHistoryString::~CSearchHistoryString);
    CZeroInitNew::operator delete(v7 - 8);
  }
  return (unsigned int)v9;
}
