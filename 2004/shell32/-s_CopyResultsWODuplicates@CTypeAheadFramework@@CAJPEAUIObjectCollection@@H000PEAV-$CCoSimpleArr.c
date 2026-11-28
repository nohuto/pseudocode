/*
 * XREFs of ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1805049B4
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502D88 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502FAC (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805031BC (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180503644 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180503988 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180503B84 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x180504B90 (-s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::s_CopyResultsWODuplicates(
        struct IObjectCollection *a1,
        int a2,
        struct IObjectCollection *a3,
        struct IObjectCollection *a4,
        struct IObjectCollection *a5,
        _QWORD *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int *a9,
        unsigned int *a10)
{
  int v11; // ebx
  _QWORD *v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // esi
  __int64 i; // r10
  __int64 v16; // r15
  char v17; // di
  __int64 (__fastcall *v18)(__int64, LPVOID *); // rbx
  int v20; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-10h]

  v11 = 0;
  v12 = a6;
  v22 = a6[1];
  v13 = 0;
  v14 = a7;
  for ( i = a7; v14 < v22; v12 = a6 )
  {
    if ( v13 >= a8 || v11 < 0 )
      break;
    v16 = *(_QWORD *)(*v12 + 8 * i);
    v17 = 0;
    LOBYTE(a7) = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 72LL))(v16, &v20);
    if ( v11 >= 0 )
    {
      if ( !v20 )
      {
        pv = 0LL;
        v18 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 24LL);
        CoTaskMemFree(0LL);
        v11 = v18(v16, &pv);
        if ( v11 >= 0 )
        {
          if ( a2 )
          {
            v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator((const unsigned __int16 *)pv, a1, (bool *)&a7);
            v17 = a7;
          }
          if ( v11 >= 0 && !v17 )
          {
            if ( a3 )
            {
              v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                      (const unsigned __int16 *)pv,
                      a3,
                      (bool *)&a7);
              v17 = a7;
            }
            if ( v11 >= 0 && !v17 )
            {
              if ( a4 )
              {
                v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                        (const unsigned __int16 *)pv,
                        a4,
                        (bool *)&a7);
                v17 = a7;
              }
              if ( v11 >= 0 && !v17 && a5 )
              {
                v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                        (const unsigned __int16 *)pv,
                        a5,
                        (bool *)&a7);
                v17 = a7;
              }
            }
          }
        }
        CoTaskMemFree(pv);
      }
      if ( v11 >= 0 && !v17 )
      {
        v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a1->lpVtbl->AddObject)(a1, v16);
        if ( v11 >= 0 )
          ++v13;
      }
    }
    i = ++v14;
  }
  if ( a9 )
    *a9 = v14;
  if ( a10 )
    *a10 = v13;
  return (unsigned int)v11;
}
