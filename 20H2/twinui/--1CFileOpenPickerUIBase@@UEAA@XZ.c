/*
 * XREFs of ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1802E212C
 * Callers:
 *     _CFileOpenPickerUI::CFileOpenPickerUI_::_1_::dtor$3 @ 0x1802E12BE (_CFileOpenPickerUI--CFileOpenPickerUI_--_1_--dtor$3.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$3 @ 0x1802E1551 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$3.c)
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x1802E2790 (--_ECFileOpenPickerUI@@UEAAPEAXI@Z.c)
 *     ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1802E27DC (--_ECFileOpenPickerUIBase@@UEAAPEAXI@Z.c)
 *     ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x1802E2820 (--_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this, volatile int *a2)
{
  _TP_WAIT *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *((_QWORD *)this + 1) = &CFileOpenPickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  *((_QWORD *)this + 3) = &CFileOpenPickerUIBase::`vftable';
  v3 = (_TP_WAIT *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    SetThreadpoolWait(v3, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 21), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  v4 = *((_QWORD *)this + 18);
  if ( v4 )
  {
    *((_QWORD *)this + 18) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    (__int64 *)this,
    (int)a2);
}
