/*
 * XREFs of ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x1804DD608
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x1804DB570 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019F318 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E0BDC (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_StoreProviderResults(void *a1, unsigned int a2, _QWORD *a3, __int64 *a4)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int i; // ebp
  __int64 v9; // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rdx
  void **v12; // rdx
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  struct ITextTypeAheadResult *v16; // [rsp+70h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  if ( a3[1] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a4 + 24))(a4, &v15);
    if ( v6 >= 0 )
    {
      v7 = 25;
      if ( v15 < 0x19 )
        v7 = v15;
      for ( i = 0; i < v7; ++i )
      {
        if ( v6 < 0 )
          break;
        v9 = *a4;
        v16 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct ITextTypeAheadResult **))(v9 + 32))(
               a4,
               i,
               &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
               &v16);
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          v6 = CRichTypeAheadResult::s_CreateInstance(v16, v10, &v14);
          if ( v6 >= 0 )
          {
            v11 = a3[1];
            v6 = 0;
            if ( v11 != a3[3]
              || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                         (__int64)a3,
                         v11 + 1),
                  v6 >= 0) )
            {
              v12 = (void **)(*a3 + 8 * a3[1]++);
              if ( v12 )
              {
                *v12 = v14;
                if ( v14 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
      }
    }
  }
  return (unsigned int)v6;
}
