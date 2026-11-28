/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801E2A08
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801E1124 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E1124.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801491A8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801D866C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D8B44 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D9DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD814 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_700097f5babab61679a571f07398d633_::operator()(HSTRING__ **pContactPhone, bool *a2)
{
  __int64 v4; // rax
  int Instance; // ebx
  unsigned int v6; // ebx
  const wchar_t *StringRawBuffer; // rax
  int v8; // eax
  Windows::ApplicationModel::Contacts::IContactPhone_vtbl *v9; // rcx
  HRESULT (__fastcall *pShellItem)(IInspectable *, unsigned int *, _GUID **); // r13
  Microsoft::WRL::Details::Dummy v11; // r8
  HSTRING__ *hstrContactData; // r12
  __int64 v13; // rax
  HSTRING__ *hstrServiceId; // r15
  Microsoft::WRL::Details::Dummy v15; // r8
  __int64 v16; // rax
  HSTRING__ *hstrDisplayData; // r14
  Microsoft::WRL::Details::Dummy v18; // r8
  __int64 v19; // rax
  HSTRING__ *v20; // rsi
  HSTRING__ *v21; // rbx
  Windows::ApplicationModel::Contacts::IContact2 *v22; // rdi
  Windows::ApplicationModel::Contacts::Internal::ControlType v23; // eax
  Microsoft::WRL::Wrappers::HString strDisplayPhoneNumber; // [rsp+50h] [rbp-89h] BYREF
  Microsoft::WRL::Wrappers::HString strPhoneNumber; // [rsp+58h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spContactActionControlItem; // [rsp+60h] [rbp-79h] BYREF
  Windows::ApplicationModel::Contacts::ContactPhoneKind phoneKind; // [rsp+68h] [rbp-71h] BYREF
  HSTRING__ **v29; // [rsp+70h] [rbp-69h]
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszLocalizedString; // [rsp+78h] [rbp-61h] BYREF
  wchar_t *strRef; // [rsp+90h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v32; // [rsp+98h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v33; // [rsp+B8h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+D8h] [rbp-1h] BYREF

  v29 = pContactPhone;
  strPhoneNumber.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a2;
  strPhoneNumber.hstr_ = 0LL;
  Instance = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v4 + 48))(a2, &strPhoneNumber);
  if ( Instance >= 0 )
  {
    WindowsDeleteString(0LL);
    strDisplayPhoneNumber.hstr_ = 0LL;
    Instance = MarkLeftToRightEmbedding(strPhoneNumber.hstr_, &strDisplayPhoneNumber.hstr_);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(bool *, Windows::ApplicationModel::Contacts::ContactPhoneKind *))(*(_QWORD *)a2 + 64LL))(
                   a2,
                   &phoneKind);
      if ( Instance >= 0 )
      {
        v6 = -1;
        if ( phoneKind )
        {
          if ( phoneKind == ContactPhoneKind_Mobile )
          {
            v6 = 11303;
          }
          else if ( phoneKind == ContactPhoneKind_Work )
          {
            v6 = 11302;
          }
        }
        else
        {
          v6 = 11301;
        }
        memset(&spszLocalizedString, 0, sizeof(spszLocalizedString));
        StringRawBuffer = WindowsGetStringRawBuffer(strDisplayPhoneNumber.hstr_, 0LL);
        if ( v6 == -1 )
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 &spszLocalizedString,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 &spszLocalizedString,
                 (HMODULE)&CLSID_OpenControlPanel,
                 v6,
                 StringRawBuffer);
        Instance = v8;
        if ( v8 >= 0 )
        {
          v9 = (Windows::ApplicationModel::Contacts::IContactPhone_vtbl *)*pContactPhone;
          spContactActionControlItem.ptr_ = 0LL;
          strRef = (wchar_t *)(*((__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::IContactPhone_vtbl *))v9->QueryInterface
                               + 15))(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
          pShellItem = (HRESULT (__fastcall *)(IInspectable *, unsigned int *, _GUID **))*((_QWORD *)*pContactPhone + 15);
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v32,
            (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szTelephoneServiceId,
            v11);
          hstrContactData = strPhoneNumber.hstr_;
          hstrServiceId = *(HSTRING__ **)(v13 + 24);
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &spszLocalizedString, v15);
          hstrDisplayData = *(HSTRING__ **)(v16 + 24);
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const wchar_t **)&strRef, v18);
          v20 = *(HSTRING__ **)(v19 + 24);
          v21 = (HSTRING__ *)*((_QWORD *)*v29 + 9);
          v22 = (Windows::ApplicationModel::Contacts::IContact2 *)*((_QWORD *)*v29 + 14);
          v23 = (*(unsigned int (__fastcall **)(HSTRING__ *))(*(_QWORD *)*v29 + 112LL))(*v29);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v23,
                       v22,
                       v21,
                       v20,
                       hstrDisplayData,
                       hstrContactData,
                       hstrServiceId,
                       (HSTRING__ *)pShellItem,
                       v29[1],
                       &spContactActionControlItem.ptr_);
          if ( Instance >= 0 && spContactActionControlItem.ptr_ )
            Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*v29 + 12) + 104LL))(*((_QWORD *)*v29 + 12));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszLocalizedString);
      }
    }
    WindowsDeleteString(strDisplayPhoneNumber.hstr_);
  }
  WindowsDeleteString(strPhoneNumber.hstr_);
  return (unsigned int)Instance;
}
