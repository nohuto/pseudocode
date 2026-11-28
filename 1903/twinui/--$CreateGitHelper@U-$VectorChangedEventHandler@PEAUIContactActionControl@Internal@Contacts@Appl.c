/*
 * XREFs of ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1801D4D24
 * Callers:
 *     ?add_VectorChanged@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@PEAUEventRegistrationToken@@@Z @ 0x1801DA790 (-add_VectorChanged@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801B1C40 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801D5E68 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@Ap.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr>(
        Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *delegateInterface,
        Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> **wrapper)
{
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2> *v4; // rax
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2> *v5; // rbx
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *v6; // rax
  unsigned int *v7; // rdi
  int v8; // ebx

  *wrapper = 0LL;
  v4 = (Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2> *)operator new(0x40uLL, &std::nothrow);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  memset_0(
    v4,
    0,
    sizeof(Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2>));
  Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2>::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2>(v5);
  if ( (v7 = (unsigned int *)v6) == 0LL )
    return (unsigned int)-2147024882;
  v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v6 + 3);
  if ( v8 < 0 || !delegateInterface )
    goto LABEL_7;
  v8 = v7[15];
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
           Windows::Internal::Details::_git._spGit.ptr_,
           delegateInterface,
           &GUID_525019b7_f775_5795_9237_6b23381b30a9,
           v7 + 14);
LABEL_7:
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(unsigned int *, GUID *, Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> **))v7)(
             v7,
             &GUID_525019b7_f775_5795_9237_6b23381b30a9,
             wrapper);
  }
  (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
