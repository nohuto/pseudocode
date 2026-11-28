/*
 * XREFs of ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804286C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004068C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180089C98 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800A6F08 (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132330 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F0AE0 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804030E4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@UIStorageFileQueryResult@Search@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@PEAVAgileRef@01@@Z @ 0x1804280FC (--$AsAgile@UIStorageFileQueryResult@Search@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIStorageFileQ.c)
 *     ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x180428170 (-CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180435A78 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::get_NeighboringFilesQuery(
        CFileActivatedEventArgs *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  Microsoft::WRL::AgileRef *v3; // rcx
  unsigned int v5; // edi
  char v6; // di
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rdi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int CallingProcessHandle; // eax
  unsigned __int16 **v15; // r8
  int PackageFamilyNameFromProcess; // eax
  bool *v17; // r8
  __int64 v18; // rdx
  unsigned __int8 v19; // r14
  char v20; // di
  void **v21; // r9
  void *v22; // rdx
  bool *v23; // r9
  int v24; // eax
  __int64 v25; // rdx
  IUnknown *v26; // rdi
  IAgileReference **v27; // rax
  int v28; // eax
  IUnknown *v29; // rcx
  IUnknown *v30; // rcx
  int v31; // eax
  unsigned __int16 v33; // [rsp+40h] [rbp-79h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-71h] BYREF
  HANDLE hProcess; // [rsp+50h] [rbp-69h] BYREF
  void *v36; // [rsp+58h] [rbp-61h] BYREF
  __int64 v37; // [rsp+60h] [rbp-59h] BYREF
  __int64 v38; // [rsp+68h] [rbp-51h] BYREF
  __int64 v39; // [rsp+70h] [rbp-49h] BYREF
  CapabilityCheckHelpers *v40; // [rsp+78h] [rbp-41h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-39h] BYREF
  __int64 v42; // [rsp+88h] [rbp-31h] BYREF
  int v43; // [rsp+90h] [rbp-29h] BYREF
  PWSTR v44; // [rsp+98h] [rbp-21h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-19h]
  __int64 v46; // [rsp+A8h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v48; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v3 = (CFileActivatedEventArgs *)((char *)this + 328);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return (unsigned int)Microsoft::WRL::AgileRef::InternalResolve(
                           v3,
                           &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                           (void **)a2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  v6 = *((_BYTE *)this + 392);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  if ( !v6 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v7 = Microsoft::WRL::AgileRef::InternalResolve(
           (CFileActivatedEventArgs *)((char *)this + 320),
           &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
           &v36);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 61LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
        (const char *)(unsigned int)v7);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      return v5;
    }
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v36 + 56LL))(v36, &v43);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 64LL;
      goto LABEL_8;
    }
    if ( v43 == 1 )
    {
      v9 = v36;
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, 0LL, &v39);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v10);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        goto LABEL_52;
      }
      v42 = 0LL;
      v11 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
              &v39,
              &v42);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v11);
LABEL_50:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        goto LABEL_51;
      }
      v12 = v42;
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v13 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
              v12,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v38);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v13);
LABEL_49:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        goto LABEL_50;
      }
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hProcess);
      CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hProcess);
      v5 = 0;
      if ( CallingProcessHandle < 0 )
        v5 = CallingProcessHandle;
      if ( (v5 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)v5);
LABEL_48:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
        goto LABEL_49;
      }
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      v45 = -1LL;
      v46 = -1LL;
      PackageFamilyNameFromProcess = CallerIdentity::GetPackageFamilyNameFromProcess(hProcess, &v44, v15);
      v5 = PackageFamilyNameFromProcess;
      if ( PackageFamilyNameFromProcess < 0 )
      {
        v18 = 82LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)PackageFamilyNameFromProcess);
LABEL_47:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        goto LABEL_48;
      }
      PackageFamilyNameFromProcess = CallerIdentity::IsProcessAppContainer((CallerIdentity *)hProcess, &v33, v17);
      v5 = PackageFamilyNameFromProcess;
      if ( PackageFamilyNameFromProcess < 0 )
      {
        v18 = 85LL;
        goto LABEL_24;
      }
      v19 = v33;
      if ( (_BYTE)v33 )
      {
        v20 = 0;
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v40);
        if ( (int)CallerIdentity::GetImpersonationTokenFromProcess((CallerIdentity *)hProcess, 0LL, (HANDLE *)&v40, v21) >= 0 )
        {
          CapabilityCheckHelpers::CapabilityCheck(v40, v22, &v33, v23);
          v20 = v33;
        }
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)&v40);
        if ( v20 )
          v19 = 0;
      }
      v41 = 0LL;
      v37 = 0LL;
      v48 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.NeighboringFilesQueryFactory",
        0x2Du,
        0x2Cu);
      v24 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v48, (__int64 *)&v41);
      v5 = v24;
      if ( v24 < 0 )
      {
        v25 = 95LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v24);
LABEL_46:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        goto LABEL_47;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      v24 = (**v41)(v41, &GUID_a9c88282_c261_4c26_ae97_21a4c8a3e19b, &v37);
      v5 = v24;
      if ( v24 < 0 )
      {
        v25 = 97LL;
        goto LABEL_34;
      }
      pUnk = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, PWSTR, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v37 + 24LL))(
             v37,
             v38,
             v44,
             v19,
             &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
             &pUnk);
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x66,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)v5);
        goto LABEL_44;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
      if ( !*((_BYTE *)this + 392) )
      {
        if ( *((_QWORD *)this + 48) )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        v26 = pUnk;
        if ( pUnk )
        {
          v40 = (CFileActivatedEventArgs *)((char *)this + 384);
          v27 = (IAgileReference **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v40);
          v28 = Microsoft::WRL::AsAgile<Windows::Storage::Search::IStorageFileQueryResult>(v26, v27);
          v5 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6F,
              (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
              (const char *)(unsigned int)v28);
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
LABEL_44:
            v29 = pUnk;
            if ( pUnk )
            {
              pUnk = 0LL;
              ((void (__fastcall *)(IUnknown *))v29->Release)(v29);
            }
            goto LABEL_46;
          }
        }
        *((_BYTE *)this + 392) = 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
      v30 = pUnk;
      if ( pUnk )
      {
        pUnk = 0LL;
        ((void (__fastcall *)(IUnknown *))v30->Release)(v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
      *((_BYTE *)this + 392) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  if ( *((_QWORD *)this + 48)
    && (v31 = Microsoft::WRL::AgileRef::InternalResolve(
                (CFileActivatedEventArgs *)((char *)this + 384),
                &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                (void **)a2),
        v5 = v31,
        v31 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
      (const char *)(unsigned int)v31);
  }
  else
  {
    v5 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  return v5;
}
