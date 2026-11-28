/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3848
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803926D0 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x180417A58 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *obj; // rcx
  HWND__ *hwndTop; // rcx
  char v4; // r15
  bool v5; // r14
  bool v6; // si
  AgileReferenceOptions v7; // edx
  IPrintTaskPriv *ptr; // r9
  const _GUID *v9; // r8
  IPrintManagerPriv *v10; // rbx
  unsigned int v11; // eax
  int v12; // ebx
  AgileReferenceOptions v13; // edx
  bool v14; // sf
  IPrintTaskPriv_vtbl *v15; // rax
  PrintFlow *v16; // rax
  PrintFlow *v17; // rax
  HWND hwndMsgProxy; // rcx
  CRPCTimeout rpct; // [rsp+30h] [rbp-28h] BYREF
  unsigned int dwEnumFlags; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPrintTaskPriv> spPrintTask; // [rsp+98h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IPrintManagerPriv> spPrintMgrPriv; // [rsp+A0h] [rbp+48h] BYREF
  CCoTaskMemPtr<unsigned short> spszPrintError; // [rsp+A8h] [rbp+50h] BYREF

  obj = this->_ahPickersDismissed._obj;
  if ( obj )
    WaitForSingleObject(obj, 0x1388u);
  CRPCTimeout::CRPCTimeout(&rpct, 0x157Cu);
  hwndTop = this->_hwndTop;
  v4 = 0;
  v5 = 0;
  dwEnumFlags = 1;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(hwndTop) )
  {
    spPrintMgrPriv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintMgrPriv);
    if ( (int)CoreQueryWindowService(
                this->_hwndSource,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &spPrintMgrPriv) >= 0 )
    {
      ptr = this->_spPrintTask.ptr_;
      if ( !ptr )
        goto LABEL_8;
      if ( (int)AgileGitPtr::Initialize(
                  &this->_spPrintContract._obj->spAgilePrintTask,
                  v7,
                  &GUID_27048c11_da95_4883_be94_382d87315c9e,
                  ptr) >= 0 )
      {
        this->_spPrintTask.ptr_->AttachConfigUI(this->_spPrintTask.ptr_);
LABEL_8:
        v4 = 1;
        if ( (int)AgileGitPtr::Initialize(
                    &this->_spPrintContract._obj->spAgilePrintMgrPriv,
                    v7,
                    &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                    spPrintMgrPriv.ptr_) >= 0 )
        {
          if ( this->_spPrintContract._obj->spAgilePrintTask.m_agileRef.ptr_ )
          {
            v5 = 1;
          }
          else
          {
            spPrintTask.ptr_ = 0LL;
            Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszPrintError);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
              McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PrintSourceEvaluate_Start, v9);
            v10 = spPrintMgrPriv.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintTask);
            v11 = v10->RequestPrintTask(v10, 500u, &spPrintTask.ptr_, &spszPrintError._obj);
            v12 = v11;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
              McTemplateU0q(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectCharm_PrintSourceEvaluate_Stop,
                (const _GUID *)v11);
            if ( v12 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v12 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( spPrintTask.ptr_->AttachConfigUI(spPrintTask.ptr_) >= 0 )
                {
                  v14 = (int)AgileGitPtr::Initialize(
                               &this->_spPrintContract._obj->spAgilePrintTask,
                               v13,
                               &GUID_27048c11_da95_4883_be94_382d87315c9e,
                               spPrintTask.ptr_) < 0;
                  v15 = spPrintTask.ptr_->__vftable;
                  if ( v14 )
                  {
                    ((void (*)(void))v15->DetachConfigUI)();
                  }
                  else
                  {
                    v15->GetEnumerationConstraintsFlags(spPrintTask.ptr_, &dwEnumFlags);
                    v5 = dwEnumFlags != 0;
                  }
                }
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszPrintError);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintTask);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintMgrPriv);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&spPrintTask,
    &this->_srwlock.SRWLock_);
  v16 = this->_spPrintContract._obj;
  this->_fPrintFlowReady = 1;
  v16->contractSupportInfo.fAppSupport = v4;
  this->_spPrintContract._obj->contractSupportInfo.fAppSupportNow = v5;
  this->_spPrintContract._obj->contractSupportInfo.fAppTimedOut = v6;
  this->_spPrintContract._obj->contractSupportInfo.dwEnumerationConstraintFlags = dwEnumFlags;
  v17 = this->_spPrintContract._obj;
  hwndMsgProxy = v17->hwndMsgProxy;
  if ( hwndMsgProxy )
  {
    PostMessageW(hwndMsgProxy, 0x414u, 0LL, 0LL);
    v17 = this->_spPrintContract._obj;
  }
  if ( v17->contractSupportInfo.fAppSupport )
    CoIncrementMTAUsage(&this->_hPrintMtaUsageCookie);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spPrintTask);
  CBaseRPCTimeout::Disarm(&rpct);
}
