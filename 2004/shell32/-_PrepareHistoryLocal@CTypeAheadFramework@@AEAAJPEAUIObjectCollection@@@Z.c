/*
 * XREFs of ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502FAC
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180503988 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180503B84 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1805049B4 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocal(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  _WORD *v5; // rax
  char *v6; // r12
  _DWORD *v7; // r13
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
      v6 = (char *)this + 336;
      v12 = 0;
      v7 = (_DWORD *)((char *)this + 368);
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
                           (__int64)v6,
                           *v7,
                           23 - (int)v13,
                           0LL,
                           0LL);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                           a2,
                           v14);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0LL, (__int64)this + 336, 0, 3, 0LL, 0LL);
    }
  }
  return (unsigned int)Instance;
}
