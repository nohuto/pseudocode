/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800061F0
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180192BA0 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180056430 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x180095A04 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x1801924F0 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1802A2C00 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        CShellExperienceManagerFactory *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  const WCHAR *v8; // rcx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  Microsoft::WRL::WeakRef *v12; // rsi
  struct IInspectable *v13; // rax
  struct IInspectable *v14; // rcx
  struct IInspectable *v15; // rcx
  struct IInspectable *v16; // rax
  unsigned int v17; // ebx
  __int64 (__fastcall *v19)(PSRWLOCK, struct IInspectable **); // rbx
  int v20; // eax
  INT32 *v21; // rax
  struct IInspectable *v22; // rbx
  struct IInspectable *v23; // rdi
  struct IInspectable *v24; // rax
  __int64 v25; // rax
  int v26; // eax
  struct IInspectable *v27; // rcx
  INT32 result[2]; // [rsp+20h] [rbp-60h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-58h] BYREF
  struct IInspectable *v30; // [rsp+30h] [rbp-50h] BYREF
  int v31; // [rsp+38h] [rbp-48h]
  struct IInspectable *v32; // [rsp+40h] [rbp-40h] BYREF
  char v33[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v34; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = -2LL;
  v31 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, (char *)this + 32);
  if ( *((_BYTE *)this + 24) )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
      SRWLock = 0LL;
    }
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v8 = (const WCHAR *)(&off_1803FA2C0)[v7];
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( v9 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x18007FD7ELL);
      }
      if ( (int)v9 + 1 < (unsigned int)v9 )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x18007FD68LL);
      }
      v10 = WindowsCreateStringReference(v8, v9, &hstringHeader, &string);
      if ( v10 < 0 )
        goto LABEL_47;
      result[0] = 0;
      v11 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v11 < 0 )
      {
        RaiseException(v11, 1u, 0, 0LL);
LABEL_47:
        RaiseException(v10, 1u, 0, 0LL);
        JUMPOUT(0x18007FD52LL);
      }
      string = 0LL;
      if ( !result[0] )
        break;
      ++v6;
      v7 += 2LL;
      if ( v7 >= 62 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL,
          result[0]);
        return 2147942487LL;
      }
    }
    v12 = (CShellExperienceManagerFactory *)((char *)this + 8 * v6 + 40);
    v30 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (char *)this + 32);
    *(_QWORD *)result = 0LL;
    if ( *(_QWORD *)v12 )
      (*(void (__fastcall **)(_QWORD, GUID *, INT32 *))(**(_QWORD **)v12 + 24LL))(
        *(_QWORD *)v12,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        result);
    v13 = *(struct IInspectable **)result;
    *(_QWORD *)result = 0LL;
    v14 = v30;
    v30 = v13;
    if ( v14 )
      ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
    v15 = *(struct IInspectable **)result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      SRWLock = 0LL;
    }
    v16 = v30;
    if ( v30 )
      goto LABEL_23;
    SRWLock = 0LL;
    *(_QWORD *)result = 0LL;
    v31 = 2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(result);
    (*(void (__fastcall **)(char *, GUID *, INT32 *))(*((_QWORD *)this - 14) + 32LL))(
      (char *)this - 112,
      &GUID_00000000_0000_0000_c000_000000000046,
      result);
    v31 = 1;
    v17 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(result, &SRWLock);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(result);
    if ( (v17 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)v17,
        result[0]);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
LABEL_24:
      if ( v30 )
      {
        SRWLock = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
        ((void (__fastcall *)(struct IInspectable *, GUID *, PSRWLOCK *))v30->lpVtbl->QueryInterface)(
          v30,
          &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
          &SRWLock);
        if ( SRWLock )
          (*((void (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 6))(SRWLock);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
        v27 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v27->lpVtbl->Release)(v27);
        }
      }
      return v17;
    }
    v19 = (__int64 (__fastcall *)(PSRWLOCK, struct IInspectable **))*(&off_1803FA2C0 + 2 * v6 + 1);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
    v20 = v19(SRWLock, &v30);
    v17 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v20,
        result[0]);
      goto LABEL_41;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v33, (char *)this + 32);
    if ( !*((_BYTE *)this + 24) )
    {
      v17 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)0x8007139FLL,
        result[0]);
LABEL_40:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v33);
      goto LABEL_41;
    }
    v21 = (INT32 *)ExperienceManagerUtils::AsStrong<IInspectable>(&v32, v12);
    v22 = 0LL;
    *(_QWORD *)result = 0LL;
    v23 = 0LL;
    if ( result != v21 )
    {
      *(_QWORD *)result = *(_QWORD *)v21;
      v22 = *(struct IInspectable **)result;
      *(_QWORD *)v21 = 0LL;
      v23 = v22;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v32);
    if ( v23 )
    {
      v24 = v30;
      v30 = v22;
      *(_QWORD *)result = v24;
    }
    else
    {
      v32 = (struct IInspectable *)((char *)this + 8 * v6 + 40);
      v25 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
      v26 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(v30, v25);
      v17 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x112,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v26,
          result[0]);
        ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(result);
        goto LABEL_40;
      }
    }
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(result);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
    v16 = v30;
LABEL_23:
    v30 = 0LL;
    *a3 = v16;
    v17 = 0;
    goto LABEL_24;
  }
  v17 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)0x8007139FLL,
    result[0]);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&SRWLock);
  return v17;
}
