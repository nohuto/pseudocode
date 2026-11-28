/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18029D47C
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18029DF30 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x18029CEAC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(CInputHostLayout *this, unsigned int a2, unsigned int a3)
{
  int v3; // edi
  int Instance; // eax
  shell::TaskScheduler *obj; // rbx
  IShellTaskScheduler *pScheduler; // rdi
  shell::TaskScheduler *v8; // rax
  Microsoft::WRL::ComPtr<IShellTaskSchedulerSettings> spSettings; // [rsp+40h] [rbp+8h] BYREF
  CAutoMemPtr<shell::TaskScheduler> spTaskScheduler; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this->_spTaskScheduler._obj )
  {
    spTaskScheduler._obj = 0LL;
    Instance = shell::TaskScheduler::CreateInstance(
                 &CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION,
                 a2,
                 a3,
                 &spTaskScheduler._obj);
    obj = spTaskScheduler._obj;
    v3 = Instance;
    if ( Instance >= 0 )
    {
      spSettings.ptr_ = 0LL;
      pScheduler = spTaskScheduler._obj->_pScheduler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettings);
      v3 = pScheduler->QueryInterface(pScheduler, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, (void **)&spSettings.ptr_);
      if ( v3 >= 0 )
      {
        v3 = spSettings.ptr_->SetWorkerThreadCountMax(spSettings.ptr_, 3);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(&this->_srwSchedulerLock.m_SRWLock);
          if ( !this->_spTaskScheduler._obj )
          {
            v8 = obj;
            obj = 0LL;
            this->_spTaskScheduler._obj = v8;
          }
          ReleaseSRWLockExclusive(&this->_srwSchedulerLock.m_SRWLock);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettings);
    }
    if ( obj )
      shell::TaskScheduler::`scalar deleting destructor'(obj);
  }
  return (unsigned int)v3;
}
