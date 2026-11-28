/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x1802AC9C0
 * Callers:
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1 @ 0x1802B2046 (_CPickerController--_GetConditionForFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1 @ 0x1802C9EFA (_CFilePickerController--v_GetAppExtensionListCondition_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1802AD5DC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  return result;
}
