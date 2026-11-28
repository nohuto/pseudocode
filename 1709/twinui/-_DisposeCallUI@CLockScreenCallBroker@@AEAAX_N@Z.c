/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802D1E04
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802D1F90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802D17F8 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, bool fInvokeEndRequestedEvent)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Calls::ILockScreenCallUIPriv> *p_spCallUIPriv; // rsi
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v4; // rax
  CMarshaledInterface *v5; // rax
  CMarshaledInterface *v6; // rbx
  signed int Error; // edi
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  IUnknown *v9; // rax
  CMarshaledInterface::CMarshalStream *v10; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME ftDue; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v13; // [rsp+50h] [rbp+18h] BYREF

  p_spCallUIPriv = &this->_spCallUIPriv;
  if ( this->_spCallUIPriv.ptr_ )
  {
    if ( fInvokeEndRequestedEvent && !this->_fEndRequestedEventInvoked )
    {
      GetSystemTimeAsFileTime(&ftDue);
      ((void (__fastcall *)(Windows::ApplicationModel::Calls::ILockScreenCallUIPriv *, unsigned __int64))p_spCallUIPriv->ptr_->InvokeEndRequestedEvent)(
        p_spCallUIPriv->ptr_,
        ftDue.dwLowDateTime + ((unsigned __int64)ftDue.dwHighDateTime << 32));
    }
    p_spCallUIPriv->ptr_->InvokeClosedEvent(p_spCallUIPriv->ptr_);
    v4 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new(8uLL, &std::nothrow);
    if ( v4 )
    {
      Microsoft::WRL::WeakRef::WeakRef(v4);
      v6 = v5;
    }
    else
    {
      v6 = 0LL;
    }
    Error = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      ptr = v6->_spMarshal.ptr_;
      v9 = p_spCallUIPriv->ptr_;
      ftDue.dwLowDateTime = 2;
      v13 = v9;
      if ( ptr )
      {
        v6->_spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v10 = v6->_spMarshal.ptr_;
      if ( v6->_spMarshal.ptr_ )
      {
        v6->_spMarshal.ptr_ = 0LL;
        v10->Release(v10);
      }
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &v6->_spMarshal.ptr_,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                &v13,
                (MARSHAL_KIND *)&ftDue);
      if ( Error < 0 )
        goto LABEL_18;
      ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v6, 0LL);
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
    }
    if ( Error >= 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spCallUIPriv);
      goto LABEL_22;
    }
LABEL_18:
    if ( v6 )
      CMarshaledInterface::`scalar deleting destructor'(v6, 1);
    p_spCallUIPriv->ptr_->Disconnect(p_spCallUIPriv->ptr_);
    goto LABEL_21;
  }
LABEL_22:
  this->_fEndRequestedEventInvoked = 0;
}
