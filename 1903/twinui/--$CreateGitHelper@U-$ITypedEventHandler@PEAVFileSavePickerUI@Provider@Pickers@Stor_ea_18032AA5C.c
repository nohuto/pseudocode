/*
 * XREFs of ??$CreateGitHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@2@PEAPEAU342@@Z @ 0x18032AA5C
 * Callers:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18032C15C (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@S_ea_18032C15C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801B1C40 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18032B820 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@St_ea_18032B820.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr>(
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> *delegateInterface,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> **wrapper)
{
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2> *v4; // rax
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2> *v5; // rbx
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *v6; // rdi
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *v7; // rax
  int hrInitGit; // ebx

  *wrapper = 0LL;
  v4 = (Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2> *)operator new(0x40uLL, &std::nothrow);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
  {
    memset_0(
      v4,
      0,
      sizeof(Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>));
    Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>(v5);
    v6 = v7;
  }
  if ( !v6 )
  {
    hrInitGit = -2147024882;
    goto LABEL_11;
  }
  hrInitGit = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v6 + 3);
  if ( hrInitGit >= 0 && delegateInterface )
  {
    hrInitGit = v6[3]._hrInitGit;
    if ( hrInitGit < 0 )
      goto LABEL_11;
    hrInitGit = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
                  Windows::Internal::Details::_git._spGit.ptr_,
                  delegateInterface,
                  &GUID_d3e1f8c7_45c5_5249_b336_a111bfaa985b,
                  &v6[3]._cookie);
  }
  if ( hrInitGit >= 0 )
    hrInitGit = ((__int64 (__fastcall *)(Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *, GUID *, Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> **))v6->~Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>)(
                  v6,
                  &GUID_d3e1f8c7_45c5_5249_b336_a111bfaa985b,
                  wrapper);
LABEL_11:
  if ( v6 )
    v6->__vftable[1].~Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>(v6);
  return (unsigned int)hrInitGit;
}
