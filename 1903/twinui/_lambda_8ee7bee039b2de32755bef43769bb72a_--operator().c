/*
 * XREFs of _lambda_8ee7bee039b2de32755bef43769bb72a_::operator() @ 0x1801E2C84
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_8ee7bee039b2de32755bef43769bb72a__&_ @ 0x1801E0FF4 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E0FF4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D8B44 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD814 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_8ee7bee039b2de32755bef43769bb72a_::operator()(HSTRING__ **pContactEmail, bool *a2)
{
  __int64 v4; // rax
  int Instance; // ebx
  Windows::ApplicationModel::Contacts::IContactEmail_vtbl *v6; // rcx
  HRESULT (__fastcall *pShellItem)(IInspectable *, unsigned int *, _GUID **); // r13
  HSTRING__ *hstrServiceId; // r14
  HSTRING__ *hstrContactData; // r15
  HSTRING__ *hstrDisplayData; // r12
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  HSTRING__ *v13; // rsi
  HRESULT (__fastcall *v14)(IUnknown *, const _GUID *, void **); // rax
  HRESULT (__fastcall *v15)(Windows::ApplicationModel::Contacts::IContactEmail *, Windows::ApplicationModel::Contacts::ContactEmailKind); // rbx
  unsigned int (__fastcall *v16)(IUnknown *); // rdi
  Windows::ApplicationModel::Contacts::Internal::ControlType v17; // eax
  Microsoft::WRL::Wrappers::HString strEmailAddress; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spContactActionControlItem; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HString strDisplayEmailAddress; // [rsp+60h] [rbp-39h] BYREF
  HSTRING__ **v22; // [rsp+68h] [rbp-31h]
  wchar_t *strRef; // [rsp+70h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+78h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+98h] [rbp-1h] BYREF

  v22 = pContactEmail;
  strEmailAddress.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a2;
  strEmailAddress.hstr_ = 0LL;
  Instance = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v4 + 48))(a2, &strEmailAddress);
  if ( Instance >= 0 )
  {
    strDisplayEmailAddress.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    strDisplayEmailAddress.hstr_ = 0LL;
    Instance = MarkLeftToRightEmbedding(strEmailAddress.hstr_, &strDisplayEmailAddress.hstr_);
    if ( Instance >= 0 )
    {
      v6 = (Windows::ApplicationModel::Contacts::IContactEmail_vtbl *)*pContactEmail;
      spContactActionControlItem.ptr_ = 0LL;
      strRef = (wchar_t *)(*((__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::IContactEmail_vtbl *))v6->QueryInterface
                           + 15))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
      pShellItem = (HRESULT (__fastcall *)(IInspectable *, unsigned int *, _GUID **))*((_QWORD *)*pContactEmail + 15);
      v24.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v24, pszStatus, 1u, 0);
      hstrServiceId = v24.hstr_;
      hstrContactData = strEmailAddress.hstr_;
      hstrDisplayData = strDisplayEmailAddress.hstr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const wchar_t **)&strRef, v11);
      v13 = *(HSTRING__ **)(v12 + 24);
      v14 = *(HRESULT (__fastcall **)(IUnknown *, const _GUID *, void **))*pContactEmail;
      v15 = (HRESULT (__fastcall *)(Windows::ApplicationModel::Contacts::IContactEmail *, Windows::ApplicationModel::Contacts::ContactEmailKind))*((_QWORD *)*pContactEmail + 9);
      v16 = (unsigned int (__fastcall *)(IUnknown *))*((_QWORD *)*pContactEmail + 14);
      v17 = (*((unsigned int (**)(void))v14 + 14))();
      Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                   v17,
                   (Windows::ApplicationModel::Contacts::IContact2 *)v16,
                   (HSTRING__ *)v15,
                   v13,
                   hstrDisplayData,
                   hstrContactData,
                   hstrServiceId,
                   (HSTRING__ *)pShellItem,
                   v22[1],
                   &spContactActionControlItem.ptr_);
      if ( Instance >= 0 && spContactActionControlItem.ptr_ )
        Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*v22 + 12) + 104LL))(*((_QWORD *)*v22 + 12));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
    }
    WindowsDeleteString(strDisplayEmailAddress.hstr_);
  }
  WindowsDeleteString(strEmailAddress.hstr_);
  return (unsigned int)Instance;
}
