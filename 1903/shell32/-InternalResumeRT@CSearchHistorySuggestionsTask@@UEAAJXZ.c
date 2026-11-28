/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804DEE20
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18000AE60 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18009890C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18009AAA4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A80D4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180106444 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804DE448 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DE880 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804DF218 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804F7C2C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  char *v6; // rax
  unsigned __int64 v7; // rbx
  char *v8; // r14
  int v9; // edi
  unsigned __int64 v10; // r15
  CSearchHistoryString *v11; // r12
  int String; // eax
  const struct _GUID *v13; // rdx
  char *v14; // rdx
  unsigned int v15; // r13d
  unsigned __int64 v16; // r15
  __int64 v17; // r12
  int v18; // eax
  unsigned int v19; // ecx
  int *v20; // rax
  unsigned int QueryId; // eax
  __int64 v22; // rcx
  char *v23; // rcx
  __int64 v24; // rsi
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
  v7 = 0LL;
  if ( v6 )
  {
    v8 = v6 + 8;
    *(_QWORD *)v6 = v1;
    `vector constructor iterator'(
      v6 + 8,
      24LL,
      v1,
      (void (__fastcall *)(char *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v8 = 0LL;
  }
  v27 = v8;
  if ( v8 )
  {
    v9 = 0;
    v10 = 0LL;
    v11 = (CSearchHistoryString *)v8;
    do
    {
      if ( v10 >= *((_QWORD *)this + 11) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 v11,
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v10++));
      v11 = (CSearchHistoryString *)((char *)v11 + 24);
      v9 = String;
    }
    while ( String >= 0 );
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
        v9 = CEnumerableObjectCollection::CreateInstance(v29, v13, &v26);
        if ( v9 >= 0 )
        {
          v14 = (char *)v28;
          v15 = 0;
          v16 = 0LL;
          v17 = 0LL;
          do
          {
            if ( v16 >= *((unsigned int *)this + 32) || v16 >= v29 || v15 >= 2 )
              break;
            v18 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, *(_QWORD *)&v14[v17]);
            v14 = (char *)v28;
            v19 = v15 + 1;
            v9 = v18;
            ++v16;
            v20 = (int *)((char *)v28 + v17);
            v17 += 24LL;
            if ( v20[4] <= 0 )
              v19 = v15;
            v15 = v19;
          }
          while ( v9 >= 0 );
          if ( v9 >= 0 )
          {
            v32 = 0LL;
            if ( *((_QWORD *)this + 9) )
            {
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
                  McTemplateU0d(v22, &TypeAhead_SearchHistoryResults_Stop, QueryId);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
              }
            }
            else
            {
              v9 = -2147467259;
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v32);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v26);
      }
      v23 = (char *)v28;
      if ( v28 )
      {
        if ( v29 )
        {
          v24 = 0LL;
          do
          {
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23[v24]);
            v23 = (char *)v28;
            ++v7;
            v24 += 24LL;
          }
          while ( v7 < v29 );
        }
        CoTaskMemFree(v23);
      }
    }
    `vector destructor iterator'(
      v8,
      24LL,
      *((_QWORD *)v8 - 1),
      (void (__fastcall *)(char *))CSearchHistoryString::~CSearchHistoryString);
    operator delete(v8 - 8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
