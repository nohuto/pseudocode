/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x18033404C
 * Callers:
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1 @ 0x1803399A9 (_CPickerController--_GetConditionForFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1 @ 0x1803530C0 (_CFilePickerController--v_GetAppExtensionListCondition_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180334D78 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  return result;
}
