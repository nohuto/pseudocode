/*
 * XREFs of ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x1802F2F54
 * Callers:
 *     ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x1802F3760 (--_ECFileSavePickerUI@@UEAAPEAXI@Z.c)
 *     ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x1802F37B0 (--_GCFileSavePickerUIInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CFileSavePickerUIBase::~CFileSavePickerUIBase(CFileSavePickerUIBase *this, volatile int *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3, a2);
  }
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 4);
}
