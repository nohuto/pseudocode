/*
 * XREFs of ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802D8FA4
 * Callers:
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1802D55E0 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802D6B20 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802DA358 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800832DC (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180213370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICon_ea_180213370.c)
 *     ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802D2E7C (--$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTy.c)
 *     ??$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802D2F50 (--$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTyp.c)
 *     ??0ChainLinkEventArgs@Chaining@Shell@Internal@Windows@@QEAA@W4ChainLinkEventType@1234@@Z @ 0x1802D4C3C (--0ChainLinkEventArgs@Chaining@Shell@Internal@Windows@@QEAA@W4ChainLinkEventType@1234@@Z.c)
 *     ?Attach@?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@Z @ 0x1802D6DB8 (-Attach@-$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVC.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802D7394 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Notify(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *p_m_parent; // r14
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *ptr; // rcx
  _RTL_SRWLOCK *v4; // rbx
  Windows::Internal::Shell::Chaining::ChainLinkEventType *i; // rdi
  Windows::Internal::Shell::Chaining::ChainLinkEventType *v6; // r15
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v7; // rbx
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v8; // rax
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v9; // rax
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD); // rcx
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *v12; // rdx
  __int64 (__fastcall ***v13)(_QWORD); // rcx
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *j; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> other[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> args; // [rsp+70h] [rbp+30h] BYREF
  char *senderName; // [rsp+78h] [rbp+38h] BYREF

  p_m_parent = &this->m_parent;
  ptr = this->m_parent.ptr_;
  if ( ptr )
  {
    v4 = (_RTL_SRWLOCK *)&ptr->gap10[*(int *)(*(_QWORD *)ptr->gap10 + 4LL)];
    AcquireSRWLockExclusive(v4);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    for ( i = &this->m_payloads._Elems[0].type; ; i += 6 )
    {
      v6 = i - 4;
      if ( i - 4 == (Windows::Internal::Shell::Chaining::ChainLinkEventType *)&this->m_internalPayloads )
        break;
      if ( *(_QWORD *)v6 )
      {
        v7 = 0LL;
        args.ptr_ = 0LL;
        v8 = (Windows::Internal::Shell::Chaining::ChainLinkEventArgs *)operator new(0x50uLL, &std::nothrow);
        if ( v8
          && (Windows::Internal::Shell::Chaining::ChainLinkEventArgs::ChainLinkEventArgs(v8, *i),
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs>::Attach(&args, v9),
              (v7 = args.ptr_) != 0LL) )
        {
          v10 = p_m_parent->ptr_;
          args.ptr_ = (Windows::Internal::Shell::Chaining::ChainLinkEventArgs *)*((_QWORD *)i - 1);
          v11 = (__int64 (__fastcall ***)(_QWORD))&v10->gap10[*(int *)(*(_QWORD *)v10->gap10 + 8LL)];
          senderName = (char *)(**v11)(v11);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            (const char **)&senderName,
            (Windows::Internal::Shell::Chaining::IChainLink **)&args,
            i);
          (*(void (__fastcall **)(_QWORD, _QWORD, Windows::Internal::Shell::Chaining::ChainLinkEventArgs *))(**(_QWORD **)v6 + 72LL))(
            *(_QWORD *)v6,
            *((_QWORD *)i - 1),
            v7);
          v12 = p_m_parent->ptr_;
          args.ptr_ = (Windows::Internal::Shell::Chaining::ChainLinkEventArgs *)*((_QWORD *)i - 1);
          v13 = (__int64 (__fastcall ***)(_QWORD))&v12->gap10[*(int *)(*(_QWORD *)v12->gap10 + 8LL)];
          senderName = (char *)(**v13)(v13);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStop<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            (const char **)&senderName,
            (Windows::Internal::Shell::Chaining::IChainLink **)&args,
            i);
        }
        else
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            0x2DDu,
            "internal\\onecoreuapshell\\inc\\chaininghelpers.h",
            0x8007000E);
        }
        v16 = 0LL;
        *(_OWORD *)&other[0].ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)i - 2,
          (Microsoft::WRL::ComPtr<ITaskService> *)other);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)i - 1,
          (Microsoft::WRL::ComPtr<ITaskService> *)&other[1]);
        *i = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&other[1]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)other);
        if ( v7 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::Release(v7);
      }
    }
    for ( j = &this->m_internalPayloads;
          j != (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *)&this[1];
          j = (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *)((char *)j + 8) )
    {
      if ( j->_Elems[0].initialized )
      {
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
          p_m_parent->ptr_,
          j->_Elems[0].type);
        args.ptr_ = 0LL;
        j->_Elems[0] = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_parent);
  }
}
