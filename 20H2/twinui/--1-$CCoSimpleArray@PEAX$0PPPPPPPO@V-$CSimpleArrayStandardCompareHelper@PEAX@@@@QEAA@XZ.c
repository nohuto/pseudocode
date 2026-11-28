/*
 * XREFs of ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x1801CCC80
 * Callers:
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1 @ 0x1800CB3C8 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1.c)
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$1 @ 0x1800DF586 (_CImmersiveWindowMessageService--RequestPointerDeviceNotification_--_1_--dtor$1.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x180326C03 (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1_0 @ 0x1803C9588 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>::~CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>(
        __int64 a1)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}
