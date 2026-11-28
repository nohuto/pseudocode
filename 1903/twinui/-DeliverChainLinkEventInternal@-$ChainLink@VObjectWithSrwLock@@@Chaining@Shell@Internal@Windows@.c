/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802CA700
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802C9D28 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802CC6EC (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        int type)
{
  _RTL_SRWLOCK *v4; // rbx
  char v5; // bp
  _RTL_SRWLOCK *v6; // rbx
  const Microsoft::WRL::ComPtr<IDCompositionVisual> *p_m_prev; // rdx
  const Microsoft::WRL::ComPtr<IDCompositionVisual> *v8; // rax
  int v9; // r14d
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rdi
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> payloadLink; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( type >= 0 )
  {
    if ( type <= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        payloadLink.ptr_ = 0LL;
        v6 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
        AcquireSRWLockExclusive(v6);
        if ( this->m_prevChangedEventInProgress && !v5 )
          break;
        v5 = 1;
        this->m_prevChangedEventInProgress = 1;
        if ( !this->m_prevChanged )
          goto LABEL_20;
        this->m_prevChanged = 0;
        p_m_prev = (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev;
        if ( this->m_lastSentPrev.ptr_ )
          goto LABEL_15;
        if ( !p_m_prev->ptr_ )
          goto LABEL_20;
        if ( this->m_lastSentPrev.ptr_ )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&payloadLink,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_lastSentPrev);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_lastSentPrev);
          this->m_prevChanged = this->m_prev.ptr_ != 0LL;
          v9 = 1;
        }
        else
        {
          v8 = Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                 (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_lastSentPrev,
                 p_m_prev);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&payloadLink,
            v8);
          v9 = 0;
        }
        ptr = payloadLink.ptr_;
        if ( !payloadLink.ptr_ )
        {
LABEL_20:
          this->m_prevChangedEventInProgress = 0;
          break;
        }
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        this->HandleChainLinkEventInternal(
          this,
          ptr,
          (Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkEventTypeInternal)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&payloadLink);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&payloadLink);
    }
    else if ( type == 2 )
    {
      ((void (__fastcall *)(Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *, _QWORD))this->HandleChainLinkEventInternal)(
        this,
        0LL);
    }
  }
}
