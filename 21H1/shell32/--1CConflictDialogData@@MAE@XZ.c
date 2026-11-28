/*
 * XREFs of ??1CConflictDialogData@@MAE@XZ @ 0x69C2FFF8
 * Callers:
 *     ??_GCConflictDialogData@@MAEPAXI@Z @ 0x69C30297 (--_GCConflictDialogData@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x69B1BCFC (--1CThreadRefTaker@@UAE@XZ.c)
 */

void __thiscall CConflictDialogData::~CConflictDialogData(CConflictDialogData *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 16) == -1;
  *(_DWORD *)this = &CConflictDialogData::`vftable'{for `IConflictDialogData'};
  *((_DWORD *)this + 1) = &CConflictDialogData::`vftable'{for `IConflictDialogDataResponse'};
  *((_DWORD *)this + 2) = &CConflictDialogData::`vftable'{for `IConflictItemDataCallback'};
  *((_DWORD *)this + 3) = &CConflictDialogData::`vftable'{for `CThreadRefTaker'};
  if ( !v2 )
  {
    CloseHandle(*((HANDLE *)this + 16));
    *((_DWORD *)this + 16) = -1;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 48);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 11);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 10);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogData *)((char *)this + 12));
}
