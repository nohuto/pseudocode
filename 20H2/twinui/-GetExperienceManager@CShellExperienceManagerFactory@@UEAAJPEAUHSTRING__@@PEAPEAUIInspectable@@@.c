/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001FCD0
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18001FB20 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180020060 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x180020084 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180083B8C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087150 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C8DFC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v5; // esi
  RTL_SRWLOCK *v6; // r12
  int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // r15
  unsigned __int64 v10; // rbx
  const WCHAR *v11; // rcx
  unsigned __int64 v12; // rax
  HRESULT v13; // eax
  int v14; // edx
  unsigned int v15; // r8d
  HRESULT v16; // eax
  RTL_SRWLOCK *v17; // r14
  PVOID Ptr; // rcx
  struct IInspectable *v19; // rax
  struct IInspectable *v20; // rcx
  struct IInspectable *v21; // rcx
  struct IInspectable *v22; // rax
  struct IInspectable *v23; // rdi
  struct IInspectable *v24; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  __int64 (__fastcall *v26)(_QWORD, struct IInspectable **); // rbx
  int v27; // eax
  struct IInspectable *v28; // rbx
  int v29; // eax
  struct IInspectable *v31; // rax
  HRESULT (__stdcall *v32)(IInspectable *, const IID *const, void **); // rbx
  struct IInspectable *v33; // rdi
  struct IInspectable *v34; // [rsp+20h] [rbp-49h] BYREF
  INT32 result[2]; // [rsp+28h] [rbp-41h] BYREF
  struct IInspectable *v36; // [rsp+30h] [rbp-39h] BYREF
  struct IInspectable *v37; // [rsp+38h] [rbp-31h] BYREF
  RTL_SRWLOCK *v38; // [rsp+40h] [rbp-29h] BYREF
  __int64 v39; // [rsp+48h] [rbp-21h] BYREF
  struct IInspectable **v40; // [rsp+50h] [rbp-19h]
  __int64 v41; // [rsp+58h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  HSTRING string; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v41 = -2LL;
  v40 = a3;
  v5 = 0;
  LODWORD(v37) = 0;
  *a3 = 0LL;
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  v34 = (struct IInspectable *)v6;
  if ( LOBYTE(this[3].Ptr) )
  {
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
      v34 = 0LL;
    }
    v9 = 0LL;
    v10 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v11 = (const WCHAR *)(&off_1804313D0)[v10];
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
      if ( v12 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v7, v8);
        __debugbreak();
      }
      if ( (int)v12 + 1 < (unsigned int)v12 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v12 + 1, v8);
        __debugbreak();
      }
      v13 = WindowsCreateStringReference(v11, v12, &hstringHeader, &string);
      if ( v13 < 0 )
        goto LABEL_48;
      result[0] = 0;
      v16 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v16 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v7, v8);
LABEL_48:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13, v14, v15);
        __debugbreak();
      }
      string = 0LL;
      if ( !result[0] )
        break;
      ++v9;
      v10 += 3LL;
      if ( v10 >= 102 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL,
          (int)v34);
        return 2147942487LL;
      }
    }
    v17 = &this[v9];
    v36 = 0LL;
    AcquireSRWLockExclusive(v6);
    v38 = v6;
    *(_QWORD *)result = 0LL;
    Ptr = v17[5].Ptr;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID, GUID *, INT32 *))(*(_QWORD *)Ptr + 24LL))(
        Ptr,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        result);
    v19 = *(struct IInspectable **)result;
    *(_QWORD *)result = 0LL;
    v20 = v36;
    v36 = v19;
    if ( v20 )
      ((void (__fastcall *)(struct IInspectable *))v20->lpVtbl->Release)(v20);
    v21 = *(struct IInspectable **)result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v21->lpVtbl->Release)(v21);
    }
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
      v38 = 0LL;
    }
    v22 = v36;
    if ( v36 )
      goto LABEL_23;
    *(_QWORD *)result = 0LL;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    (*((void (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))this[-14].Ptr + 4))(
      this - 14,
      &GUID_00000000_0000_0000_c000_000000000046,
      &v34);
    LODWORD(v37) = 0;
    v24 = v34;
    QueryInterface = v34->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
    v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, INT32 *))QueryInterface)(
           v24,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    if ( (v5 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)v5,
        (int)v34);
    }
    else
    {
      v26 = (__int64 (__fastcall *)(_QWORD, struct IInspectable **))*(&off_1804313D0 + 3 * v9 + 1);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
      v27 = v26(*(_QWORD *)result, &v36);
      v5 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x118,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v27,
          (int)v34);
      }
      else
      {
        AcquireSRWLockExclusive(v6);
        v38 = v6;
        if ( LOBYTE(this[3].Ptr) )
        {
          v5 = 0;
          v37 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
          Microsoft::WRL::WeakRef::InternalResolve(
            (Microsoft::WRL::WeakRef *)&v17[5],
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v37);
          v28 = v37;
          v34 = v37;
          v37 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
          if ( v28 )
          {
            v31 = v36;
            v36 = v28;
            v34 = v31;
            goto LABEL_32;
          }
          v39 = 0LL;
          v37 = (struct IInspectable *)v17[5].Ptr;
          v17[5].Ptr = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v37);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
          v29 = Microsoft::WRL::AsWeak<IInspectable>(v36, &v17[5]);
          v5 = v29;
          if ( v29 >= 0 )
          {
            v5 = 0;
LABEL_32:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v34);
            if ( v6 )
            {
              ReleaseSRWLockExclusive(v6);
              v38 = 0LL;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
            v22 = v36;
LABEL_23:
            v36 = 0LL;
            *v40 = v22;
            goto LABEL_24;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12A,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)(unsigned int)v29,
            (int)v34);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v34);
        }
        else
        {
          v5 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11F,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)0x8007139FLL,
            (int)v34);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v38);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
LABEL_24:
    v23 = v36;
    if ( v36 )
    {
      v34 = 0LL;
      v32 = v36->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      ((void (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v32)(
        v23,
        &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
        &v34);
      if ( v34 )
        ((void (__fastcall *)(struct IInspectable *))v34->lpVtbl[1].QueryInterface)(v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v33 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v33->lpVtbl->Release)(v33);
      }
    }
    return v5;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)0x8007139FLL,
    (int)v34);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v34);
  return v5;
}
