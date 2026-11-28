/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356B74
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180356AC8 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$com_agile_query_nothrow@PEAUIPickerController@@@wil@@YAJ$$QEAPEAUIPickerController@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x180356720 (--$com_agile_query_nothrow@PEAUIPickerController@@@wil@@YAJ$$QEAPEAUIPickerController@@PEAPEAUIA.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356828 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180356CDC (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::_CreatePickerController(
        CPickerInvoker *this,
        HWND__ *hwnd,
        IPickerController **ppPickerController)
{
  CSRWLock *p_srwlock; // rbx
  int v7; // edi
  GUID *v8; // rdx
  __int64 v9; // rax
  int PickerController; // eax
  AgileReferenceOptions v11; // r8d
  unsigned __int64 v12; // r8
  IAgileReference *m_ptr; // rcx
  Microsoft::WRL::ComPtr<IPickerController> spPicker; // [rsp+70h] [rbp+8h] BYREF
  IPickerController *ptrSource; // [rsp+80h] [rbp+18h] BYREF
  CAutoSRWExclusiveLock takeExclusiveLock; // [rsp+88h] [rbp+20h]

  *ppPickerController = 0LL;
  p_srwlock = &this->_srwlock;
  takeExclusiveLock._psrwLock = &this->_srwlock;
  AcquireSRWLockExclusive(&this->_srwlock.m_SRWLock);
  if ( this->_fCancelled )
  {
    v7 = -2147023673;
  }
  else
  {
    spPicker.ptr_ = 0LL;
    v8 = &CLSID_PickerControllerInProcServer;
    if ( !this->_fInProcOverride )
      v8 = &CLSID_PickerControllerLocalServer;
    v9 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v8->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v8->Data1 )
      v9 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v8->Data4;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
      PickerController = FindAndCreatePickerController(hwnd, (LPVOID *)&spPicker.ptr_, v12);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
      PickerController = CoCreateInstance(
                           &CLSID_PickerControllerLocalServer,
                           0LL,
                           4u,
                           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                           (LPVOID *)&spPicker.ptr_);
    }
    v7 = PickerController;
    if ( PickerController >= 0 )
    {
      ptrSource = spPicker.ptr_;
      m_ptr = this->_spaocPickerController.m_ptr;
      this->_spaocPickerController.m_ptr = 0LL;
      if ( m_ptr )
        m_ptr->Release(m_ptr);
      v7 = wil::com_agile_query_nothrow<IPickerController *>(&ptrSource, &this->_spaocPickerController.m_ptr, v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  }
  if ( p_srwlock )
    ReleaseSRWLockExclusive(&p_srwlock->m_SRWLock);
  if ( v7 >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, ppPickerController);
  return (unsigned int)v7;
}
