/*
 * XREFs of ??$_Add@ABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QAEJABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@PAI@Z @ 0x69BDEB37
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840 (-Load@CPackageInstallStateStoreEnum@@UAGJXZ.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100 (-_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QAEJII@Z @ 0x69AB46D8 (-_EnsureCapacity@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPol.c)
 */

int __userpurge CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_Add<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION const &>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        _DWORD *a3,
        int a4)
{
  int v5; // edi
  int v6; // eax
  _DWORD *v7; // edx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    v7 = (_DWORD *)(*a1 + 8 * a1[1]++);
    if ( v7 )
    {
      *v7 = *a3;
      v7[1] = a3[1];
    }
  }
  return v5;
}
