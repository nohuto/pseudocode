/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x180314508
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180308EB0 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x18028C978 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  __int64 v1; // r10
  int v2; // edx
  __int64 v3; // r8
  _QWORD *v4; // r9
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 23);
  v2 = 0;
  v3 = (int)v1;
  if ( (int)v1 > 0 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 22);
    do
    {
      v5 = v2 + 1;
      if ( *v4 )
        v5 = v2;
      v2 = v5;
      ++v4;
      --v3;
    }
    while ( v3 );
  }
  v6 = *((_QWORD *)this + 19);
  if ( (int)v6 > v2 )
  {
    v7 = (unsigned int)(v6 - v2);
    if ( (int)v7 < 10 )
      v7 = 10LL;
    v8 = (_QWORD *)((char *)this + 176);
    CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
      (__int64)this + 176,
      (int)v7 + (int)v1);
    v11 = 0LL;
    do
    {
      v9 = v8[1];
      if ( v9 != v8[3]
        || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)v8,
                  v9 + 1) >= 0 )
      {
        v10 = (__int64 *)(*v8 + 8 * v8[1]++);
        if ( v10 )
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v10, &v11);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
      --v7;
    }
    while ( v7 );
  }
}
