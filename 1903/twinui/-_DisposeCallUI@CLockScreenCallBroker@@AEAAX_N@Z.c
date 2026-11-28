/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802C481C
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802C49D4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802C40C0 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, bool fInvokeEndRequestedEvent)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_spCallUIPriv; // rdi
  Windows::ApplicationModel::Calls::ILockScreenCallUIPriv *ptr; // rcx
  CAutoHandle<HBITMAP__ *> *v5; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v6; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v7; // rbx
  int Error; // ebp
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME ftDue; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp+18h] BYREF

  p_spCallUIPriv = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCallUIPriv;
  ptr = this->_spCallUIPriv.ptr_;
  if ( ptr )
  {
    if ( fInvokeEndRequestedEvent && !this->_fEndRequestedEventInvoked )
    {
      GetSystemTimeAsFileTime(&ftDue);
      ((void (__fastcall *)(IImmersiveWindowManager *, unsigned __int64))p_spCallUIPriv->ptr_->__vftable[1].AddRef)(
        p_spCallUIPriv->ptr_,
        ftDue.dwLowDateTime + ((unsigned __int64)ftDue.dwHighDateTime << 32));
      ptr = (Windows::ApplicationModel::Calls::ILockScreenCallUIPriv *)p_spCallUIPriv->ptr_;
    }
    ptr->InvokeClosedEvent(ptr);
    v5 = (CAutoHandle<HBITMAP__ *> *)operator new(8uLL, &std::nothrow);
    if ( v5 )
    {
      v5->_obj = 0LL;
      Microsoft::WRL::WeakRef::WeakRef(v5);
      v7 = v6;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v11 = p_spCallUIPriv->ptr_;
      ftDue.dwLowDateTime = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)v7,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                &v11,
                (MARSHAL_KIND *)&ftDue);
      if ( Error >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v7, 0LL);
        if ( ThreadpoolTimer )
        {
          ftDue.dwHighDateTime = -1;
          ftDue.dwLowDateTime = -300000000;
          SetThreadpoolTimer(ThreadpoolTimer, &ftDue, 0, 0);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_16;
      }
      CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v7, 1);
    }
    ((void (__fastcall *)(IImmersiveWindowManager *))p_spCallUIPriv->ptr_->__vftable[1].GetMobodyApplication)(p_spCallUIPriv->ptr_);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spCallUIPriv);
  }
  this->_fEndRequestedEventInvoked = 0;
}
