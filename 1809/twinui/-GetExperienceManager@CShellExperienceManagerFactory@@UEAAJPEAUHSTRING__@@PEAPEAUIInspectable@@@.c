/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003BA00
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18006B3D0 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x18002E79C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18005E984 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x180086AEC (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B08E8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        CShellExperienceManagerFactory *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r8d
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // rax
  HRESULT v11; // eax
  int v12; // edx
  unsigned int v13; // r8d
  HRESULT v14; // eax
  int v15; // edx
  char *v16; // r14
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  struct IInspectable *v21; // rax
  unsigned int v22; // ebx
  __int64 (__fastcall *v24)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v25; // eax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rbx
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  RTL_SRWLOCK *v30; // rax
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rcx
  INT32 result[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-41h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-39h] BYREF
  int v35; // [rsp+38h] [rbp-31h]
  PSRWLOCK v36; // [rsp+40h] [rbp-29h] BYREF
  __int64 v37; // [rsp+48h] [rbp-21h] BYREF
  __int64 v38[2]; // [rsp+50h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  HSTRING string; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v38[1] = -2LL;
  v35 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, (char *)this + 32);
  if ( !*((_BYTE *)this + 24) )
  {
    v22 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&SRWLock);
    return v22;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    string = 0LL;
    v9 = (const WCHAR *)(&off_18044B900)[v8];
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    if ( v10 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, v6);
      JUMPOUT(0x1800D2CF4LL);
    }
    if ( (int)v10 + 1 < (unsigned int)v10 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v10 + 1, v6);
      __debugbreak();
    }
    v11 = WindowsCreateStringReference(v9, v10, &hstringHeader, &string);
    if ( v11 < 0 )
      goto LABEL_50;
    result[0] = 0;
    v14 = WindowsCompareStringOrdinal(string, a2, result);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v6);
LABEL_50:
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
      __debugbreak();
    }
    string = 0LL;
    if ( !result[0] )
      break;
    ++v7;
    v8 += 3LL;
    if ( v8 >= 93 )
      goto LABEL_36;
  }
  if ( v7 < 0x1F )
  {
    v16 = (char *)this + 8 * v7;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v36, (char *)this + 32);
    *(_QWORD *)result = 0LL;
    v17 = *((_QWORD *)v16 + 5);
    if ( v17 )
      (*(void (__fastcall **)(__int64, GUID *, INT32 *))(*(_QWORD *)v17 + 24LL))(
        v17,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        result);
    v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))result;
    *(_QWORD *)result = 0LL;
    v19 = v33;
    v33 = v18;
    if ( v19 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v19)[2])(v19);
    v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[2])(v20);
    }
    if ( v36 )
    {
      ReleaseSRWLockExclusive(v36);
      v36 = 0LL;
    }
    v21 = (struct IInspectable *)v33;
    if ( v33 )
      goto LABEL_24;
    v37 = 0LL;
    *(_QWORD *)result = 0LL;
    v35 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)result);
    (*(void (__fastcall **)(char *, GUID *, INT32 *))(*((_QWORD *)this - 14) + 32LL))(
      (char *)this - 112,
      &GUID_00000000_0000_0000_c000_000000000046,
      result);
    v35 = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v37);
    v22 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))result)(
            *(_QWORD *)result,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)result);
    if ( (v22 & 0x80000000) != 0 )
    {
      v28 = v22;
      v29 = 260LL;
    }
    else
    {
      v24 = (__int64 (__fastcall *)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))*(&off_18044B900 + 3 * v7 + 1);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
      v25 = v24(v37, &v33);
      v22 = v25;
      if ( v25 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v36, (char *)this + 32);
        if ( *((_BYTE *)this + 24) )
        {
          *(_QWORD *)result = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)result);
          Microsoft::WRL::WeakRef::InternalResolve(
            (Microsoft::WRL::WeakRef *)(v16 + 40),
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (struct IInspectable **)result);
          v26 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))result;
          SRWLock = *(PSRWLOCK *)result;
          *(_QWORD *)result = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)result);
          if ( v26 )
          {
            v30 = (RTL_SRWLOCK *)v33;
            v33 = v26;
            SRWLock = v30;
            goto LABEL_32;
          }
          v38[0] = 0LL;
          *(_QWORD *)result = *((_QWORD *)v16 + 5);
          *((_QWORD *)v16 + 5) = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)result);
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v38);
          v27 = Microsoft::WRL::AsWeak<IInspectable>(v33, (__int64 *)v16 + 5);
          v22 = v27;
          if ( v27 >= 0 )
          {
LABEL_32:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
            if ( v36 )
            {
              ReleaseSRWLockExclusive(v36);
              v36 = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v37);
            v21 = (struct IInspectable *)v33;
LABEL_24:
            v33 = 0LL;
            *a3 = v21;
            v22 = 0;
            goto LABEL_25;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11B,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)(unsigned int)v27);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
        }
        else
        {
          v22 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x110,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)0x8007139FLL);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v36);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v37);
LABEL_25:
        if ( v33 )
        {
          SRWLock = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
          (**v33)(v33, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, (__int64 *)&SRWLock);
          if ( SRWLock )
            (*((void (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 6))(SRWLock);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
          v31 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v31)[2])(v31);
          }
        }
        return v22;
      }
      v28 = (unsigned int)v25;
      v29 = 265LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)v28);
    goto LABEL_44;
  }
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
