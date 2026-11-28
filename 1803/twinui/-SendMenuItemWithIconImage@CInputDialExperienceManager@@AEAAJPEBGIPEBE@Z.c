/*
 * XREFs of ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x1801EBA30
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1801EA590 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18000F7A8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B9810 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1801BC500 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x1801E7890 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CInputDialExperienceManager::SendMenuItemWithIconImage(
        CInputDialExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3,
        const unsigned __int8 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  HSTRING v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rax
  _BYTE v26[8]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v27; // [rsp+48h] [rbp-41h] BYREF
  HSTRING v28; // [rsp+50h] [rbp-39h] BYREF
  __int64 v29; // [rsp+58h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-29h] BYREF
  const WCHAR *v31; // [rsp+68h] [rbp-21h] BYREF
  __int64 v32; // [rsp+70h] [rbp-19h] BYREF
  __int64 v33[2]; // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v33[1] = -2LL;
  v31 = a2;
  v30 = 0LL;
  v7 = CInputDialExperienceManager::EnsureWinRTStatics(this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = *((_QWORD *)this + 47);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int8 *, __int64 *))(*(_QWORD *)v10 + 208LL))(
           v10,
           a3,
           a4,
           &v30);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 596LL;
      goto LABEL_5;
    }
    v33[0] = 0LL;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v30, v33);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        598LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
      goto LABEL_29;
    }
    v29 = 0LL;
    v12 = *((_QWORD *)this + 47);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v31);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 144LL))(
            v12,
            *(_QWORD *)(v13 + 24),
            &v29);
    v8 = v14;
    v35 = 0LL;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        601LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_27:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
      goto LABEL_28;
    }
    v32 = 0LL;
    v15 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v29, &v32);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        603LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_27;
    }
    v28 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v16 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v35,
            &v28);
    v8 = v16;
    v35 = 0LL;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        606LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_26;
    }
    v17 = v28;
    v31 = (const WCHAR *)v28;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v31);
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v18 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v17)(
            v17,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            &v27);
    v8 = v18;
    if ( v18 >= 0 )
    {
      v20 = v27;
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (__int64)&hstringHeader,
              (const WCHAR **)off_1804427C8);
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(
              v20,
              *(_QWORD *)(v21 + 24),
              v33[0],
              v26);
      v8 = v18;
      v35 = 0LL;
      if ( v18 >= 0 )
      {
        v22 = v27;
        v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (__int64)&hstringHeader,
                (const WCHAR **)off_1804427F8);
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v22 + 80LL))(
                v22,
                *(_QWORD *)(v23 + 24),
                v32,
                v26);
        v8 = v18;
        v35 = 0LL;
        if ( v18 >= 0 )
        {
          v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (__int64)&hstringHeader,
                  (const WCHAR **)off_180442810);
          v18 = ExperienceManagerUtils::RaiseReactivatedEvent(
                  *((ExperienceManagerUtils **)this + 19),
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 64),
                  *((HSTRING *)this + 17),
                  *((HSTRING *)this + 18),
                  *(HSTRING *)(v24 + 24),
                  v28,
                  0LL);
          v8 = v18;
          v35 = 0LL;
          if ( v18 >= 0 )
          {
            v8 = 0;
            goto LABEL_24;
          }
          v19 = 620LL;
        }
        else
        {
          v19 = 617LL;
        }
      }
      else
      {
        v19 = 614LL;
      }
    }
    else
    {
      v19 = 609LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v31);
    goto LABEL_25;
  }
  v9 = 594LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_29:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
  return v8;
}
