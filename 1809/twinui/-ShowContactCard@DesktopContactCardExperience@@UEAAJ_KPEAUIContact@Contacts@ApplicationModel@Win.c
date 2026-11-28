/*
 * XREFs of ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801B3410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B2AC8 (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801B2CCC (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 */

__int64 __fastcall DesktopContactCardExperience::ShowContactCard(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        Windows::Internal::Shell::JumpView::JumpListBrokered **a9)
{
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  LPVOID v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  __int64 v22; // [rsp+50h] [rbp-69h] BYREF
  __int64 v23; // [rsp+58h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-59h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-51h] BYREF
  int v26[4]; // [rsp+70h] [rbp-49h] BYREF
  GUID pguid; // [rsp+80h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-29h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]

  pUnk = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v12 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = ppv;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v15 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
            v14,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            &v23);
    v13 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v15);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_20;
    }
    v16 = v23;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v22);
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.QuickConnect",
      0x2Eu,
      0x2Du);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v29, &v22);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v17 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
              &v22,
              (__int64 *)&pUnk);
      v13 = v17;
      if ( v17 >= 0 )
      {
        CoAllowSetForegroundWindow(pUnk, 0LL);
        v17 = CoCreateGuid(&pguid);
        v13 = v17;
        if ( v17 >= 0 )
        {
          if ( a8
            && (v17 = Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
                        a9,
                        &pguid),
                v13 = v17,
                v17 < 0) )
          {
            v18 = 63LL;
          }
          else
          {
            *(_OWORD *)v26 = *a4;
            QueryInterface = pUnk->__vftable[2].QueryInterface;
            *(GUID *)&hstringHeader.Reserved.Reserved1 = pguid;
            v17 = ((__int64 (__fastcall *)(IUnknown *, HSTRING_HEADER *, __int64, __int64, int *, int, __int64, int, char))QueryInterface)(
                    pUnk,
                    &hstringHeader,
                    a2,
                    a3,
                    v26,
                    a5,
                    a6,
                    a7,
                    a8);
            v13 = v17;
            if ( v17 >= 0 )
            {
              v13 = 0;
              goto LABEL_18;
            }
            v18 = 74LL;
          }
        }
        else
        {
          v18 = 59LL;
        }
      }
      else
      {
        v18 = 54LL;
      }
    }
    else
    {
      v18 = 52LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      (const char *)(unsigned int)v17);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v22);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
    (const char *)(unsigned int)v12);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v13;
}
