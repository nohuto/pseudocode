/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18004D220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180041CB0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18004CF38 (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18004E380 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18004E3A8 (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18004F9A0 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x18004F9E8 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObjec.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C603C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        HSTRING a4,
        char a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // rax
  HRESULT v14; // eax
  int v15; // edx
  unsigned int v16; // r8d
  HRESULT v17; // eax
  int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // r14
  int v21; // eax
  unsigned int v22; // edi
  HSTRING v23; // rcx
  __int64 v25; // rcx
  char v26; // r14
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  INT32 result; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v39; // [rsp+38h] [rbp-99h] BYREF
  __int64 v40; // [rsp+40h] [rbp-91h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-89h]
  HSTRING v42; // [rsp+50h] [rbp-81h]
  _QWORD *v43; // [rsp+58h] [rbp-79h] BYREF
  __int64 v44; // [rsp+60h] [rbp-71h]
  HSTRING string[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v46; // [rsp+78h] [rbp-59h] BYREF
  char v47; // [rsp+88h] [rbp-49h]
  __int64 v48; // [rsp+90h] [rbp-41h]
  __int64 v49; // [rsp+98h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  v48 = -2LL;
  v42 = a4;
  string2 = a2;
  v44 = a6;
  v43 = a7;
  LODWORD(v40) = 0;
  *a7 = 0LL;
  if ( !a6 || !v43 )
  {
    v31 = -2147467261;
    v32 = 413LL;
    goto LABEL_53;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    v31 = -2147024809;
    v32 = 414LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v31);
    return v31;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v31 = -2147024809;
    v32 = 415LL;
    goto LABEL_53;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 144));
  v49 = a1 + 144;
  if ( *(_QWORD *)(a1 + 128) )
  {
    v10 = 0LL;
    v39 = 0LL;
    v11 = *(_QWORD *)(a1 + 56);
    v12 = *(_QWORD *)(a1 + 64);
    while ( v11 != v12 )
    {
      v13 = *(_QWORD *)(v11 + 8);
      result = 0;
      v14 = WindowsCompareStringOrdinal(*(HSTRING *)(v13 + 8), string2, &result);
      if ( v14 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v16);
        __debugbreak();
      }
      if ( !result )
      {
        result = 0;
        v17 = WindowsCompareStringOrdinal(*(HSTRING *)v11, v42, &result);
        if ( v17 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17, v18, v19);
          __debugbreak();
        }
        if ( !result )
        {
          v33 = 183LL;
          v34 = 436LL;
          goto LABEL_44;
        }
        v20 = *(_QWORD *)(v11 + 8);
        if ( *(_DWORD *)(v20 + 16) != (a5 & 1) )
        {
          v33 = 1004LL;
          v34 = 440LL;
LABEL_44:
          v22 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v34,
                  (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\s"
                           "hellexperiencedispatcher.cpp",
                  (const char *)v33);
          goto LABEL_22;
        }
        if ( v10 != v20 )
        {
          v39 = *(_QWORD *)(v11 + 8);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v39);
          v25 = v10;
          v10 = v20;
          v39 = v20;
          if ( v25 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
      v11 += 40LL;
    }
    if ( v10 )
    {
LABEL_17:
      *(_OWORD *)string = 0LL;
      v46 = 0LL;
      v47 = 0;
      ++*(_QWORD *)(a1 + 136);
      v21 = ShellExperienceListener::Initialize(string, v42, v44);
      v22 = v21;
      if ( v21 < 0 )
      {
        v37 = 469LL;
      }
      else
      {
        hstringHeader.Reserved.Reserved1 = (PVOID)(a1 - 160);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = string;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v43;
        v21 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(&hstringHeader);
        v22 = v21;
        if ( v21 >= 0 )
        {
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          v23 = string[1];
          if ( string[1] )
          {
            string[1] = 0LL;
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v23 + 16LL))(v23);
          }
          WindowsDeleteString(string[0]);
          string[0] = 0LL;
          goto LABEL_22;
        }
        v37 = 475LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_19;
    }
    if ( a3 )
    {
      v27 = v51;
      v26 = v40;
    }
    else
    {
      v51 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.TopLevelApplication",
        0x35u,
        0x34u);
      v26 = 1;
      v27 = v51;
      a3 = v51;
    }
    if ( (v26 & 1) != 0 )
      v27 = 0LL;
    v51 = v27;
    v28 = CreateRefCountedObj<ShellExperienceAppidRegistration,>(&v40);
    Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(&v39, v28);
    v29 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v10 = v39;
    if ( v39 )
    {
      v30 = ShellExperienceAppidRegistration::Initialize(
              (HSTRING *)(v39 + 8),
              (a1 - 8) & -(__int64)(a1 != 160),
              string2,
              a3,
              a5,
              *(_QWORD *)(a1 + 128));
      v22 = v30;
      if ( v30 >= 0 )
        goto LABEL_17;
      v35 = (unsigned int)v30;
      v36 = 462LL;
    }
    else
    {
      v22 = -2147024882;
      v35 = 2147942414LL;
      v36 = 461LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v35);
LABEL_22:
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    goto LABEL_24;
  }
  v22 = -2147483629;
LABEL_24:
  if ( a1 != -144 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 144));
  return v22;
}
