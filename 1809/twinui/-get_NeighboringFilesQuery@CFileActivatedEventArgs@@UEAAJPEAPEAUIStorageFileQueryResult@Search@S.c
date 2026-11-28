/*
 * XREFs of ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804086B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180015948 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180018D9C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180091378 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010FF00 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CB304 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803DCC80 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@UIStorageFileQueryResult@Search@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@PEAVAgileRef@01@@Z @ 0x1804080D8 (--$AsAgile@UIStorageFileQueryResult@Search@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIStorageFileQ.c)
 *     ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x180408158 (-CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18041595C (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180415CD8 (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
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
  __int64 v26; // rdi
  IUnknown *v27; // rdi
  __int64 *v28; // rax
  int v29; // eax
  int v30; // eax
  unsigned __int16 v32; // [rsp+40h] [rbp-79h] BYREF
  HANDLE hProcess; // [rsp+48h] [rbp-71h] BYREF
  void *v34; // [rsp+50h] [rbp-69h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp-61h] BYREF
  __int64 v36; // [rsp+60h] [rbp-59h] BYREF
  __int64 v37; // [rsp+68h] [rbp-51h] BYREF
  __int64 v38; // [rsp+70h] [rbp-49h] BYREF
  CapabilityCheckHelpers *v39; // [rsp+78h] [rbp-41h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-39h] BYREF
  __int64 v41; // [rsp+88h] [rbp-31h] BYREF
  int v42; // [rsp+90h] [rbp-29h] BYREF
  __int64 v43; // [rsp+98h] [rbp-21h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-19h]
  __int64 v45; // [rsp+A8h] [rbp-11h]
  __int64 v46; // [rsp+B0h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v48; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v3 = (CFileActivatedEventArgs *)((char *)this + 328);
  *a2 = 0LL;
  v46 = 0LL;
  if ( *(_QWORD *)v3 )
  {
    v5 = Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e, (void **)a2);
    goto LABEL_61;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  v6 = *((_BYTE *)this + 392);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  if ( !v6 )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v7 = Microsoft::WRL::AgileRef::InternalResolve(
           (CFileActivatedEventArgs *)((char *)this + 320),
           &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
           &v34);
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
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_61;
    }
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v34 + 56LL))(v34, &v42);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 64LL;
      goto LABEL_8;
    }
    if ( v42 == 1 )
    {
      v9 = v34;
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, 0LL, &v38);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v10);
LABEL_50:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        goto LABEL_51;
      }
      v41 = 0LL;
      v11 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
              &v38,
              &v41);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v11);
LABEL_49:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        goto LABEL_50;
      }
      v12 = v41;
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      v13 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
              v12,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v37);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          (const char *)(unsigned int)v13);
LABEL_48:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        goto LABEL_49;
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
LABEL_47:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
        goto LABEL_48;
      }
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
      v44 = -1LL;
      v45 = -1LL;
      PackageFamilyNameFromProcess = CallerIdentity::GetPackageFamilyNameFromProcess(hProcess, &v43, v15);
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
LABEL_46:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
        goto LABEL_47;
      }
      PackageFamilyNameFromProcess = CallerIdentity::IsProcessAppContainer((CallerIdentity *)hProcess, &v32, v17);
      v5 = PackageFamilyNameFromProcess;
      if ( PackageFamilyNameFromProcess < 0 )
      {
        v18 = 85LL;
        goto LABEL_24;
      }
      v19 = v32;
      if ( (_BYTE)v32 )
      {
        v20 = 0;
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v39);
        if ( (int)CallerIdentity::GetImpersonationTokenFromProcess((CallerIdentity *)hProcess, 0LL, (HANDLE *)&v39, v21) >= 0 )
        {
          CapabilityCheckHelpers::CapabilityCheck(v39, v22, &v32, v23);
          v20 = v32;
        }
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)&v39);
        if ( v20 )
          v19 = 0;
      }
      v40 = 0LL;
      v36 = 0LL;
      v48 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.NeighboringFilesQueryFactory",
        0x2Du,
        0x2Cu);
      v24 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v48, (__int64 *)&v40);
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
LABEL_45:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v40);
        goto LABEL_46;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v24 = (**v40)(v40, &GUID_a9c88282_c261_4c26_ae97_21a4c8a3e19b, &v36);
      v5 = v24;
      if ( v24 < 0 )
      {
        v25 = 97LL;
        goto LABEL_34;
      }
      v26 = v36;
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v26 + 24LL))(
             v26,
             v37,
             v43,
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
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        goto LABEL_45;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
      if ( !*((_BYTE *)this + 392) )
      {
        if ( *((_QWORD *)this + 48) )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        v27 = pUnk;
        if ( pUnk )
        {
          v39 = (CFileActivatedEventArgs *)((char *)this + 384);
          v28 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v39);
          v29 = Microsoft::WRL::AsAgile<Windows::Storage::Search::IStorageFileQueryResult>(v27, (IAgileReference **)v28);
          v5 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6F,
              (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
              (const char *)(unsigned int)v29);
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
            goto LABEL_44;
          }
        }
        *((_BYTE *)this + 392) = 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
      CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
      *((_BYTE *)this + 392) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  if ( *((_QWORD *)this + 48)
    && (v30 = Microsoft::WRL::AgileRef::InternalResolve(
                (CFileActivatedEventArgs *)((char *)this + 384),
                &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                (void **)a2),
        v5 = v30,
        v30 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
      (const char *)(unsigned int)v30);
  }
  else
  {
    v5 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  return v5;
}
