/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x180314D1C
 * Callers:
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1 @ 0x18031A7D6 (_CPickerController--_GetConditionForFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1 @ 0x1803337DA (_CFilePickerController--v_GetAppExtensionListCondition_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180315A68 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  return result;
}
