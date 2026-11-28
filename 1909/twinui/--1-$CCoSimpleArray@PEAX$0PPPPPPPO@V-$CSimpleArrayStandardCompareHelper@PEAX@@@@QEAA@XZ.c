/*
 * XREFs of ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x1801E820C
 * Callers:
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1 @ 0x1800CBF4B (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1.c)
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$1 @ 0x1800E12FC (_CImmersiveWindowMessageService--RequestPointerDeviceNotification_--_1_--dtor$1.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801F33F8 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x18035589C (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1_0 @ 0x180402137 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>::~CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>(
        __int64 a1)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}
