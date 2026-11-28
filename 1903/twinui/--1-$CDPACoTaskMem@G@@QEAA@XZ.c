/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x180334E6C
 * Callers:
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1 @ 0x18033A7C9 (_CPickerController--_GetConditionForFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1 @ 0x180353F30 (_CFilePickerController--v_GetAppExtensionListCondition_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180335B98 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(CDPACoTaskMem<unsigned short> *this)
{
  if ( this->m_hdpa )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this);
}
