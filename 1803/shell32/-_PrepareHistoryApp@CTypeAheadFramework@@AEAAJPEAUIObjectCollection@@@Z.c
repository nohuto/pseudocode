/*
 * XREFs of ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180466588
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180467110 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180467304 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18046624C (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18046804C (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 */

__int64 __fastcall CTypeAheadFramework::_PrepareHistoryApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r15
  char *v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int MaxAllowedResults; // eax
  int v12; // r9d
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+50h] BYREF
  struct IObjectCollection *v16; // [rsp+A8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v6 = (_DWORD *)((char *)this + 368);
      LODWORD(v14) = 0;
      v7 = (char *)this + 336;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   a2,
                   0LL,
                   (__int64)this + 336,
                   0,
                   2,
                   (__int64)this + 368,
                   (__int64)&v14);
      if ( Instance >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
      {
        *((_DWORD *)this + 118) = 1;
        v16 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v16);
        if ( Instance >= 0 )
        {
          v10 = (unsigned int)v14 >= 2 ? 23 : 25 - v14;
          v15 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v16,
                       0LL,
                       (__int64)this + 432,
                       0,
                       v10,
                       0LL,
                       (__int64)&v15);
          if ( Instance >= 0 )
          {
            if ( v15 < 0x17 && (_DWORD)v14 == 2 )
            {
              MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v15);
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           a2,
                           0LL,
                           (__int64)v7,
                           *v6,
                           -2 - v12 + MaxAllowedResults,
                           0LL,
                           0LL);
            }
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                           a2,
                           v16);
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v16);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0LL, (__int64)this + 336, 0, 3, 0LL, 0LL);
    }
  }
  return (unsigned int)Instance;
}
