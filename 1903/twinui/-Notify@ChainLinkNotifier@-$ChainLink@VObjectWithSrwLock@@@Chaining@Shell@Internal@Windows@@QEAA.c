/*
 * XREFs of ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802CC6EC
 * Callers:
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1802C8610 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802C9AE0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802CE400 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEve_ea_1801D2B30.c)
 *     ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802C578C (--$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTy.c)
 *     ??$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802C5864 (--$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTyp.c)
 *     ??0ChainLinkEventArgs@Chaining@Shell@Internal@Windows@@QEAA@W4ChainLinkEventType@1234@@Z @ 0x1802C7958 (--0ChainLinkEventArgs@Chaining@Shell@Internal@Windows@@QEAA@W4ChainLinkEventType@1234@@Z.c)
 *     ?Attach@?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@Z @ 0x1802C9EF4 (-Attach@-$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVC.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802CA700 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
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
        v8 = (Windows::Internal::Shell::Chaining::ChainLinkEventArgs *)operator new(0x48uLL, &std::nothrow);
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
          (*(void (__fastcall **)(_QWORD, _QWORD, Windows::Internal::Shell::Chaining::ChainLinkEventArgs *))(**(_QWORD **)v6 + 80LL))(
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
            0x371u,
            "internal\\onecoreuapshell\\inc\\chaininghelpers.h",
            0x8007000E);
        }
        v16 = 0LL;
        *(_OWORD *)&other[0].ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)i - 2,
          (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)other);
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)i - 1,
          (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&other[1]);
        *i = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&other[1]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)other);
        if ( v7 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase> *)v7);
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
        j->_Elems[0] = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_parent);
  }
}
