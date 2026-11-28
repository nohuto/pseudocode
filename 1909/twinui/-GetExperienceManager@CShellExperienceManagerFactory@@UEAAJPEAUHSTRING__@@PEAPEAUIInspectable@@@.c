/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002F700
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18005B920 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032684 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x1800326A8 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x1800733D4 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800CBD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        CShellExperienceManagerFactory *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r8d
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // rax
  HRESULT v11; // eax
  int v12; // edx
  unsigned int v13; // r8d
  HRESULT v14; // eax
  int v15; // edx
  char *v16; // rsi
  __int64 v17; // rcx
  struct IInspectable *v18; // rax
  __int64 v19; // rcx
  struct IInspectable *v20; // rcx
  struct IInspectable *v21; // rax
  unsigned int v22; // ebx
  __int64 (__fastcall *v23)(__int64, struct IInspectable **); // rbx
  int v24; // eax
  struct IInspectable *v25; // rbx
  int v26; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  RTL_SRWLOCK *v30; // rax
  __int64 v31; // rcx
  INT32 result[2]; // [rsp+20h] [rbp-49h] BYREF
  struct IInspectable *v33; // [rsp+28h] [rbp-41h] BYREF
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
  if ( *((_BYTE *)this + 24) )
  {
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
      v9 = (const WCHAR *)(&off_1804637A0)[v8];
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, v6);
        JUMPOUT(0x1800EEB3ALL);
      }
      if ( (int)v10 + 1 < (unsigned int)v10 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v10 + 1, v6);
        __debugbreak();
      }
      v11 = WindowsCreateStringReference(v9, v10, &hstringHeader, &string);
      if ( v11 < 0 )
        goto LABEL_48;
      result[0] = 0;
      v14 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v14 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v6);
LABEL_48:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
        __debugbreak();
      }
      string = 0LL;
      if ( !result[0] )
        break;
      ++v7;
      v8 += 3LL;
      if ( v8 >= 99 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL,
          result[0]);
        return 2147942487LL;
      }
    }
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
    v18 = *(struct IInspectable **)result;
    *(_QWORD *)result = 0LL;
    v19 = (__int64)v33;
    v33 = v18;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    v20 = *(struct IInspectable **)result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v20->lpVtbl->Release)(v20);
    }
    if ( v36 )
    {
      ReleaseSRWLockExclusive(v36);
      v36 = 0LL;
    }
    v21 = v33;
    if ( v33 )
      goto LABEL_23;
    v37 = 0LL;
    *(_QWORD *)result = 0LL;
    v35 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)result);
    (*(void (__fastcall **)(char *, GUID *, INT32 *))(*((_QWORD *)this - 14) + 32LL))(
      (char *)this - 112,
      &GUID_00000000_0000_0000_c000_000000000046,
      result);
    v35 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
    v22 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))result)(
            *(_QWORD *)result,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)result);
    if ( (v22 & 0x80000000) != 0 )
    {
      v28 = v22;
      v29 = 269LL;
    }
    else
    {
      v23 = (__int64 (__fastcall *)(__int64, struct IInspectable **))*(&off_1804637A0 + 3 * v7 + 1);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
      v24 = v23(v37, &v33);
      v22 = v24;
      if ( v24 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v36, (char *)this + 32);
        if ( *((_BYTE *)this + 24) )
        {
          *(_QWORD *)result = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
          Microsoft::WRL::WeakRef::InternalResolve(
            (Microsoft::WRL::WeakRef *)(v16 + 40),
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (struct IInspectable **)result);
          v25 = *(struct IInspectable **)result;
          SRWLock = *(PSRWLOCK *)result;
          *(_QWORD *)result = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
          if ( v25 )
          {
            v30 = (RTL_SRWLOCK *)v33;
            v33 = v25;
            SRWLock = v30;
            goto LABEL_31;
          }
          v38[0] = 0LL;
          *(_QWORD *)result = *((_QWORD *)v16 + 5);
          *((_QWORD *)v16 + 5) = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v38);
          v26 = Microsoft::WRL::AsWeak<IInspectable>(v33, v16 + 40);
          v22 = v26;
          if ( v26 >= 0 )
          {
LABEL_31:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
            if ( v36 )
            {
              ReleaseSRWLockExclusive(v36);
              v36 = 0LL;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
            v21 = v33;
LABEL_23:
            v33 = 0LL;
            *a3 = v21;
            v22 = 0;
            goto LABEL_24;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x124,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)(unsigned int)v26,
            result[0]);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
        }
        else
        {
          v22 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)0x8007139FLL,
            result[0]);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v36);
LABEL_42:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
LABEL_24:
        if ( v33 )
        {
          SRWLock = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
          ((void (__fastcall *)(struct IInspectable *, GUID *, PSRWLOCK *))v33->lpVtbl->QueryInterface)(
            v33,
            &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
            &SRWLock);
          if ( SRWLock )
            (*((void (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 6))(SRWLock);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
          v31 = (__int64)v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
        return v22;
      }
      v28 = (unsigned int)v24;
      v29 = 274LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)v28,
      result[0]);
    goto LABEL_42;
  }
  v22 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xED,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)0x8007139FLL,
    result[0]);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&SRWLock);
  return v22;
}
