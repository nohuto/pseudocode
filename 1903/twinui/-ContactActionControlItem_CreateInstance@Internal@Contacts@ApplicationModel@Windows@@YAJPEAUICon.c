/*
 * XREFs of ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD48C
 * Callers:
 *     ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801D38D0 (-ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801DB3FC (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD814 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801E7024 (-DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x1801E70C4 (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x1801E7494 (-DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING_.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        HSTRING__ *hstrActionId,
        HSTRING__ *hstrActivationContext,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppContactActionControlItem)
{
  HSTRING__ *v4; // rbx
  Windows::ApplicationModel::Contacts::IContact2 *v5; // rdi
  const wchar_t *StringRawBuffer; // rax
  char v8; // r12
  unsigned __int64 v9; // r15
  int Instance; // esi
  Windows::ApplicationModel::Contacts::Internal::ControlType itemType; // r14d
  HSTRING__ *hstr; // rdi
  Windows::ApplicationModel::Contacts::IContactAddress *ptr; // rsi
  HSTRING__ *v15; // rbx
  Windows::ApplicationModel::Contacts::IContactAddress *v16; // rcx
  int v17; // eax
  Windows::ApplicationModel::Contacts::IContactAddress *v18; // rbx
  HSTRING__ *v19; // rdi
  HSTRING__ *v20; // rsi
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress> spAddress; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int cchActionId; // [rsp+60h] [rbp-A0h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **result; // [rsp+68h] [rbp-98h]
  HSTRING__ *v25; // [rsp+70h] [rbp-90h]
  Windows::ApplicationModel::Contacts::IContact2 *v26; // [rsp+78h] [rbp-88h]
  IShellItem *v27; // [rsp+80h] [rbp-80h] BYREF
  Windows::ApplicationModel::Contacts::IContactAddress *v28; // [rsp+88h] [rbp-78h] BYREF
  HSTRING__ *v29; // [rsp+90h] [rbp-70h] BYREF
  HSTRING__ *v30; // [rsp+98h] [rbp-68h] BYREF
  Windows::ApplicationModel::Contacts::IContact2 *v31; // [rsp+A0h] [rbp-60h] BYREF
  const wchar_t *v32; // [rsp+A8h] [rbp-58h]
  Microsoft::WRL::Wrappers::HStringReference v33; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+D0h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v35; // [rsp+F0h] [rbp-10h] BYREF

  v4 = hstrActionId;
  v25 = hstrActionId;
  v5 = pContact;
  v26 = pContact;
  result = ppContactActionControlItem;
  StringRawBuffer = WindowsGetStringRawBuffer(hstrActionId, &cchActionId);
  v8 = 0;
  v32 = StringRawBuffer;
  v9 = 0LL;
  Instance = -2147024809;
  while ( !v8 )
  {
    if ( CompareStringOrdinal(
           StringRawBuffer,
           cchActionId,
           Windows::ApplicationModel::Contacts::Internal::c_rgActionTypes[v9].pszActionId,
           -1,
           1) != 2 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    itemType = Windows::ApplicationModel::Contacts::Internal::c_rgActionTypes[v9].itemType;
    v8 = 1;
    if ( itemType >= Call )
    {
      if ( itemType <= Message )
        goto LABEL_18;
      if ( itemType == Email )
      {
        spAddress.ptr_ = 0LL;
        WindowsDeleteString(0LL);
        spAddress.ptr_ = 0LL;
        Instance = Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(
                     hstrActivationContext,
                     (HSTRING__ **)&spAddress);
        if ( Instance >= 0 )
        {
          v33.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v33, pszStatus, 1u, 0);
          hstr = v33.hstr_;
          ptr = spAddress.ptr_;
          v34.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, pszStatus, 1u, 0);
          v15 = v34.hstr_;
          v35.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v35, pszStatus, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       Email,
                       v26,
                       v35.hstr_,
                       v25,
                       v15,
                       (HSTRING__ *)ptr,
                       hstr,
                       0LL,
                       0LL,
                       result);
        }
        v16 = spAddress.ptr_;
        goto LABEL_17;
      }
      if ( itemType == MapAddress )
      {
        spAddress.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddress);
        Instance = Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
                     hstrActivationContext,
                     &spAddress.ptr_);
        if ( Instance >= 0 )
        {
          v33.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v33, pszStatus, 1u, 0);
          strServiceId.hstr_ = 0LL;
          v27 = 0LL;
          v28 = spAddress.ptr_;
          v30 = v33.hstr_;
          v29 = v4;
          v31 = v5;
          Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
                       result,
                       &v31,
                       &v30,
                       &v29,
                       &v28,
                       &v27,
                       (Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)&strServiceId);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddress);
        goto LABEL_9;
      }
      if ( itemType <= VideoCall )
      {
LABEL_18:
        WindowsDeleteString(0LL);
        strServiceId.hstr_ = 0LL;
        WindowsDeleteString(0LL);
        spAddress.ptr_ = 0LL;
        v17 = Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
                hstrActivationContext,
                (HSTRING__ **)&spAddress,
                &strServiceId.hstr_);
        v18 = spAddress.ptr_;
        Instance = v17;
        v19 = strServiceId.hstr_;
        if ( v17 >= 0 )
        {
          v35.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v35, pszStatus, 1u, 0);
          v20 = v35.hstr_;
          v34.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, pszStatus, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       itemType,
                       v26,
                       v34.hstr_,
                       v25,
                       v20,
                       (HSTRING__ *)v18,
                       v19,
                       0LL,
                       0LL,
                       result);
        }
        WindowsDeleteString(v19);
        v16 = v18;
LABEL_17:
        WindowsDeleteString((HSTRING)v16);
      }
    }
LABEL_9:
    v4 = v25;
    ++v9;
    v5 = v26;
    StringRawBuffer = v32;
    if ( v9 >= 6 )
      return (unsigned int)Instance;
  }
  return (unsigned int)Instance;
}
