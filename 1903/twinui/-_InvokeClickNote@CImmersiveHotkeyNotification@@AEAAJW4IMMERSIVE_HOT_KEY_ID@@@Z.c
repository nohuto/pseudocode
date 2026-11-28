/*
 * XREFs of ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180260668
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeClickNote(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  int Service; // ebx
  __int64 v5; // rdx
  IClickNote_vtbl *v6; // rax
  HRESULT v7; // eax
  void *v8; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IClickNote> clickNote; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v13; // [rsp+60h] [rbp+30h] BYREF

  clickNote.ptr_ = 0LL;
  v13.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clickNote);
  Service = IUnknown_QueryService(
              v13.ptr_,
              &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
              &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
              (void **)&clickNote.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( Service >= 0 )
  {
    v6 = clickNote.ptr_->__vftable;
    if ( ihkid == IHKID_NOTE )
    {
      v7 = ((__int64 (__fastcall *)(IClickNote *, __int64))v6->Launch)(clickNote.ptr_, v5);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 1115;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(v8, v9, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
      }
    }
    else if ( ihkid == IHKID_NOTESCREENSHOT )
    {
      v7 = ((__int64 (__fastcall *)(IClickNote *, __int64))v6->TakeScreenshot)(clickNote.ptr_, v5);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 1119;
        goto LABEL_11;
      }
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(IClickNote *, __int64))v6->DoPenLongPressInvocation)(clickNote.ptr_, v5);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 1124;
        goto LABEL_11;
      }
    }
    Service = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x457u,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    Service);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clickNote);
  return (unsigned int)Service;
}
