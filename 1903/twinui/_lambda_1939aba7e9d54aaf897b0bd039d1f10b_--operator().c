/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801E27A0
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801E108C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E108C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D8B44 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD814 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(HSTRING__ **pContactPhone, bool *a2)
{
  __int64 v2; // rax
  int Instance; // ebx
  __int64 v6; // rax
  Windows::ApplicationModel::Contacts::IContactPhone_vtbl *v7; // rcx
  HRESULT (__fastcall *pShellItem)(IInspectable *, unsigned int *, _GUID **); // r13
  Microsoft::WRL::Details::Dummy v9; // r8
  HSTRING__ *hstrContactData; // r15
  HSTRING__ *hstrDisplayData; // r12
  __int64 v12; // rax
  HSTRING__ *hstrServiceId; // r14
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HSTRING__ *v16; // rsi
  HSTRING__ *v17; // rbx
  Windows::ApplicationModel::Contacts::IContact2 *v18; // rdi
  Windows::ApplicationModel::Contacts::Internal::ControlType v19; // eax
  Microsoft::WRL::Wrappers::HString strPhoneNumber; // [rsp+50h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spContactActionControlItem; // [rsp+58h] [rbp-51h] BYREF
  Microsoft::WRL::Wrappers::HString strDisplayPhoneNumber; // [rsp+60h] [rbp-49h] BYREF
  Windows::ApplicationModel::Contacts::ContactPhoneKind phoneKind; // [rsp+68h] [rbp-41h] BYREF
  HSTRING__ **v25; // [rsp+70h] [rbp-39h]
  wchar_t *strRef; // [rsp+78h] [rbp-31h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+80h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *(_QWORD *)a2;
  v25 = pContactPhone;
  Instance = (*(__int64 (__fastcall **)(bool *, Windows::ApplicationModel::Contacts::ContactPhoneKind *))(v2 + 64))(
               a2,
               &phoneKind);
  if ( Instance >= 0 && phoneKind == ContactPhoneKind_Mobile )
  {
    strPhoneNumber.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v6 = *(_QWORD *)a2;
    strPhoneNumber.hstr_ = 0LL;
    Instance = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v6 + 48))(a2, &strPhoneNumber);
    if ( Instance >= 0 )
    {
      strDisplayPhoneNumber.hstr_ = 0LL;
      WindowsDeleteString(0LL);
      strDisplayPhoneNumber.hstr_ = 0LL;
      Instance = MarkLeftToRightEmbedding(strPhoneNumber.hstr_, &strDisplayPhoneNumber.hstr_);
      if ( Instance >= 0 )
      {
        v7 = (Windows::ApplicationModel::Contacts::IContactPhone_vtbl *)*pContactPhone;
        spContactActionControlItem.ptr_ = 0LL;
        strRef = (wchar_t *)(*((__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::IContactPhone_vtbl *))v7->QueryInterface
                             + 15))(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
        pShellItem = (HRESULT (__fastcall *)(IInspectable *, unsigned int *, _GUID **))*((_QWORD *)*pContactPhone + 15);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v27,
          (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szTelephoneServiceId,
          v9);
        hstrContactData = strPhoneNumber.hstr_;
        hstrDisplayData = strDisplayPhoneNumber.hstr_;
        hstrServiceId = *(HSTRING__ **)(v12 + 24);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const wchar_t **)&strRef, v14);
        v16 = *(HSTRING__ **)(v15 + 24);
        v17 = (HSTRING__ *)*((_QWORD *)*v25 + 9);
        v18 = (Windows::ApplicationModel::Contacts::IContact2 *)*((_QWORD *)*v25 + 14);
        v19 = (*(unsigned int (__fastcall **)(HSTRING__ *))(*(_QWORD *)*v25 + 112LL))(*v25);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     v19,
                     v18,
                     v17,
                     v16,
                     hstrDisplayData,
                     hstrContactData,
                     hstrServiceId,
                     (HSTRING__ *)pShellItem,
                     v25[1],
                     &spContactActionControlItem.ptr_);
        if ( Instance >= 0 && spContactActionControlItem.ptr_ )
          Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*v25 + 12) + 104LL))(*((_QWORD *)*v25 + 12));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
      }
      WindowsDeleteString(strDisplayPhoneNumber.hstr_);
    }
    WindowsDeleteString(strPhoneNumber.hstr_);
  }
  return (unsigned int)Instance;
}
