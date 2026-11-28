/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18009CBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x18009AA98 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V.c)
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18009B214 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18009B9A4 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18009B9F0 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18009C3B0 (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18009C570 (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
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
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HSTRING v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // r12
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // r14
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v31; // [rsp+30h] [rbp-91h] BYREF
  __int64 v32; // [rsp+38h] [rbp-89h] BYREF
  HSTRING v33; // [rsp+40h] [rbp-81h]
  HSTRING v34; // [rsp+48h] [rbp-79h]
  _QWORD *v35; // [rsp+50h] [rbp-71h] BYREF
  int v36[2]; // [rsp+58h] [rbp-69h]
  __int128 v37; // [rsp+60h] [rbp-61h] BYREF
  __int64 v38; // [rsp+70h] [rbp-51h]
  char v39; // [rsp+80h] [rbp-41h]
  __int64 v40; // [rsp+88h] [rbp-39h]
  __int64 v41; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v40 = -2LL;
  v34 = a4;
  v33 = a2;
  *(_QWORD *)v36 = a6;
  v35 = a7;
  LODWORD(v32) = 0;
  *a7 = 0LL;
  if ( !a6 || !v35 )
  {
    v10 = -2147467261;
    v11 = 415LL;
    goto LABEL_46;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    v10 = -2147024809;
    v11 = 416LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v10);
    return v10;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v10 = -2147024809;
    v11 = 417LL;
    goto LABEL_46;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 144));
  v41 = a1 + 144;
  if ( *(_QWORD *)(a1 + 128) )
  {
    v14 = 0LL;
    v31 = 0LL;
    v15 = *(_QWORD *)(a1 + 56);
    v16 = *(_QWORD *)(a1 + 64);
    while ( v15 != v16 )
    {
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            *(Microsoft::WRL::Wrappers::Details **)(*(_QWORD *)(v15 + 8) + 8LL),
                            v33,
                            v12) )
      {
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              *(Microsoft::WRL::Wrappers::Details **)v15,
                              v34,
                              v12) )
        {
          v19 = 183LL;
          v20 = 438LL;
          goto LABEL_20;
        }
        v17 = *(_QWORD *)(v15 + 8);
        if ( *(_DWORD *)(v17 + 16) != (a5 & 1) )
        {
          v19 = 1004LL;
          v20 = 442LL;
LABEL_20:
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v20,
                  (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\s"
                           "hellexperiencedispatcher.cpp",
                  (const char *)v19);
          goto LABEL_40;
        }
        if ( v14 != v17 )
        {
          v31 = *(_QWORD *)(v15 + 8);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
          v18 = v14;
          v14 = v17;
          v31 = v17;
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      v15 += 40LL;
    }
    if ( !v14 )
    {
      if ( a3 )
      {
        v21 = v43;
        v22 = v32;
      }
      else
      {
        v43 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.TopLevelApplication",
          0x35u,
          0x34u);
        v22 = 1;
        v21 = v43;
        a3 = v43;
      }
      if ( (v22 & 1) != 0 )
        v21 = 0LL;
      v43 = v21;
      v23 = CreateRefCountedObj<ShellExperienceAppidRegistration>(&v32);
      Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(&v31, (char *)v23);
      v24 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v14 = v31;
      if ( !v31 )
      {
        v13 = -2147024882;
        v25 = 2147942414LL;
        v26 = 463LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)v25);
        goto LABEL_40;
      }
      v27 = ShellExperienceAppidRegistration::Initialize(
              (HSTRING *)(v31 + 8),
              (a1 - 8) & -(__int64)(a1 != 160),
              v33,
              a3,
              a5,
              *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 128));
      v13 = v27;
      if ( v27 < 0 )
      {
        v25 = (unsigned int)v27;
        v26 = 464LL;
        goto LABEL_33;
      }
    }
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0;
    v28 = ShellExperienceListener::Initialize((__int64)&v37, v34, v14, ++*(_QWORD *)(a1 + 136), *(__int64 *)v36);
    v13 = v28;
    if ( v28 >= 0 )
    {
      hstringHeader.Reserved.Reserved1 = (PVOID)(a1 - 160);
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v37;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v35;
      v28 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___((__int64)&hstringHeader);
      v13 = v28;
      if ( v28 >= 0 )
      {
LABEL_39:
        ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)&v37);
LABEL_40:
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        goto LABEL_42;
      }
      v29 = 477LL;
    }
    else
    {
      v29 = 471LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v28);
    goto LABEL_39;
  }
  v13 = -2147483629;
LABEL_42:
  if ( a1 != -144 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 144));
  return v13;
}
