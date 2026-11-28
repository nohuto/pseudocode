/*
 * XREFs of ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x180185C00
 * Callers:
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180185AE0 (--0-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Interna.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801B5FD0 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@Ap.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801C2CA8 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contact.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F40D0 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F415C (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@St_ea_1802F415C.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F41E8 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F4274 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pi_ea_1802F4274.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F98D4 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F9960 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@St_ea_1802F9960.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802F99EC (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802FCB34 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEA.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1802FCBC0 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage_ea_1802FCBC0.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1803ACC30 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@.c)
 * Callees:
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801892B8 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

Windows::Internal::GitPtr *__fastcall Windows::Internal::GitPtr::GitPtr(Windows::Internal::GitPtr *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  *((_DWORD *)this + 3) = Windows::Internal::Details::Git::Acquire(this);
  *(_QWORD *)this = &Windows::Internal::GitPtr::`vftable';
  return this;
}
