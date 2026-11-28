/*
 * XREFs of ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180466798
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180467110 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180467304 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18046804C (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 */

__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocal(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r13
  char *v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v12; // [rsp+90h] [rbp+40h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+50h] BYREF
  struct IObjectCollection *v14; // [rsp+A8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 )
    {
      v6 = (_DWORD *)((char *)this + 368);
      v12 = 0;
      v7 = (char *)this + 336;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   a2,
                   0LL,
                   (__int64)this + 336,
                   0,
                   2,
                   (__int64)this + 368,
                   (__int64)&v12);
      if ( Instance >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v14 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v14);
        if ( Instance >= 0 )
        {
          v10 = v12 >= 2 ? 23 : 25 - v12;
          LODWORD(v13) = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v14,
                       0LL,
                       (__int64)this + 384,
                       0,
                       v10,
                       0LL,
                       (__int64)&v13);
          if ( Instance >= 0 )
          {
            if ( (unsigned int)v13 < 0x17 && v12 == 2 )
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           a2,
                           0LL,
                           (__int64)v7,
                           *v6,
                           23 - (int)v13,
                           0LL,
                           0LL);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                           a2,
                           v14);
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0LL, (__int64)this + 336, 0, 3, 0LL, 0LL);
    }
  }
  return (unsigned int)Instance;
}
