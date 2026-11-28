/*
 * XREFs of ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1804DD204
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB714 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB928 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DBB2C (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DBF9C (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804DC2C4 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804DC4C0 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x1804DD3D0 (-s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::s_CopyResultsWODuplicates(
        struct IObjectCollection *a1,
        int a2,
        struct IObjectCollection *a3,
        struct IObjectCollection *a4,
        struct IObjectCollection *a5,
        __int64 *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int *a9,
        unsigned int *a10)
{
  unsigned int v10; // esi
  __int64 *v12; // rcx
  int v13; // ebx
  unsigned int v14; // r14d
  __int64 v15; // r10
  __int64 v16; // rax
  char v17; // di
  __int64 v18; // r15
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v24; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+30h] [rbp-10h]

  v10 = a7;
  v12 = a6;
  v13 = 0;
  v14 = 0;
  v15 = a7;
  v26 = a6[1];
  if ( a7 < v26 )
  {
    do
    {
      if ( v14 >= a8 || v13 < 0 )
        break;
      v16 = *v12;
      v17 = 0;
      LOBYTE(a7) = 0;
      v18 = *(_QWORD *)(v16 + 8 * v15);
      v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 72LL))(v18, &v24);
      if ( v13 >= 0 )
      {
        if ( !v24 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, &pv);
          if ( v13 >= 0 )
          {
            if ( a2 )
            {
              v19 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                      (const unsigned __int16 *)pv,
                      a1,
                      (bool *)&a7);
              v17 = a7;
              v13 = v19;
            }
            if ( v13 >= 0 && !v17 )
            {
              if ( a3 )
              {
                v20 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                        (const unsigned __int16 *)pv,
                        a3,
                        (bool *)&a7);
                v17 = a7;
                v13 = v20;
              }
              if ( v13 >= 0 && !v17 )
              {
                if ( a4 )
                {
                  v21 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                          (const unsigned __int16 *)pv,
                          a4,
                          (bool *)&a7);
                  v17 = a7;
                  v13 = v21;
                }
                if ( v13 >= 0 && !v17 && a5 )
                {
                  v22 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                          (const unsigned __int16 *)pv,
                          a5,
                          (bool *)&a7);
                  v17 = a7;
                  v13 = v22;
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        if ( v13 >= 0 && !v17 )
        {
          v13 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a1->lpVtbl->AddObject)(a1, v18);
          if ( v13 >= 0 )
            ++v14;
        }
      }
      v12 = a6;
      v15 = ++v10;
    }
    while ( v10 < v26 );
  }
  if ( a9 )
    *a9 = v10;
  if ( a10 )
    *a10 = v14;
  return (unsigned int)v13;
}
