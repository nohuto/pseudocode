/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x1800581F0
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18004677C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800585FC (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800672C0 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInter.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180067384 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009428C (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsStartMenuApplication(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK *v3; // r15
  int v6; // eax
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  PVOID v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  __int64 Ptr; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // [rsp+30h] [rbp-39h] BYREF
  __int64 v29; // [rsp+38h] [rbp-31h] BYREF
  __int64 v30; // [rsp+40h] [rbp-29h] BYREF
  __int64 v31; // [rsp+48h] [rbp-21h] BYREF
  __int64 v32; // [rsp+50h] [rbp-19h] BYREF
  const unsigned __int16 *v33; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = this + 23;
  v33 = a2;
  *a3 = 0;
  AcquireSRWLockExclusive(this + 23);
  if ( this[24].Ptr )
    goto LABEL_2;
  v31 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v16 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
          v35,
          &v31);
  v7 = v16;
  if ( v16 >= 0 )
  {
    v17 = v31;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, 1LL, 1LL, &v28);
    v7 = v18;
    if ( v18 < 0 )
    {
      v25 = 469LL;
    }
    else
    {
      v18 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(v28);
      v7 = v18;
      if ( v18 >= 0 )
      {
        v19 = v28;
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v30);
        v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v30);
        v7 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1DC,
            (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
            (const char *)(unsigned int)v20);
          goto LABEL_28;
        }
        v21 = v30;
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 80LL))(v21, &v29);
        v7 = v22;
        if ( v22 < 0 )
        {
          v26 = 480LL;
        }
        else
        {
          v22 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v29);
          v7 = v22;
          if ( v22 >= 0 )
          {
            Ptr = (__int64)this[24].Ptr;
            v24 = v30;
            if ( Ptr != v30 )
            {
              if ( v30 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
                Ptr = (__int64)this[24].Ptr;
              }
              v32 = Ptr;
              this[24].Ptr = (PVOID)v24;
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v32);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v30);
            goto LABEL_27;
          }
          v26 = 483LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
          (const char *)(unsigned int)v22);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v30);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_30;
      }
      v25 = 472LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_29;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1D1,
    (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (const char *)(unsigned int)v16);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  if ( v7 < 0 )
    goto LABEL_15;
LABEL_2:
  v32 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
    0x40u,
    0x3Fu);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
         v35,
         &v32);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_14;
  }
  v8 = v32;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v33);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, *(_QWORD *)(v9 + 24), &v31);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F6,
      (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_13;
  }
  v11 = this[24].Ptr;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v12 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, v31, &v28);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1FA,
      (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_12;
  }
  v13 = v28;
  if ( v28 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 104LL))(v13, &v29);
    v7 = v14;
    if ( v14 < 0 )
    {
      v27 = 510LL;
    }
    else
    {
      if ( !v29 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_12;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 80LL))(v29, &v30);
      v7 = v14;
      if ( v14 >= 0 )
      {
        if ( (v30 & 1) != 0 )
          *a3 = 1;
        goto LABEL_11;
      }
      v27 = 514LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_11;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_15:
  ReleaseSRWLockExclusive(v3);
  return (unsigned int)v7;
}
