/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x180033F7C
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180033D20 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802D0C60 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1802D0F0C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInter.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1802D1030 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsStartMenuApplication(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK *v3; // r15
  __int64 v6; // rcx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  PVOID v13; // rcx
  int v14; // eax
  int v15; // eax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  __int64 Ptr; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-49h]
  __int64 v30; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+38h] [rbp-31h] BYREF
  __int64 v32; // [rsp+40h] [rbp-29h] BYREF
  __int64 v33; // [rsp+48h] [rbp-21h] BYREF
  __int64 v34; // [rsp+50h] [rbp-19h] BYREF
  const unsigned __int16 *v35; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v37; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = this + 23;
  v35 = a2;
  *a3 = 0;
  AcquireSRWLockExclusive(this + 23);
  if ( this[24].Ptr )
    goto LABEL_2;
  v33 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
          v37,
          &v33);
  v9 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v17,
      v29);
    goto LABEL_40;
  }
  v18 = v33;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, 1LL, 1LL, &v30);
  v9 = v19;
  if ( v19 >= 0 )
  {
    v19 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(v30);
    v9 = v19;
    if ( v19 < 0 )
    {
      v20 = 467LL;
      goto LABEL_24;
    }
    v21 = v30;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 64LL))(v21, &v31);
    v9 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D7,
        (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
        (const char *)(unsigned int)v22,
        v29);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_39;
    }
    v23 = v31;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 72LL))(v23, &v32);
    v9 = v24;
    if ( v24 >= 0 )
    {
      v24 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v32);
      v9 = v24;
      if ( v24 >= 0 )
      {
        Ptr = (__int64)this[24].Ptr;
        v27 = v31;
        if ( Ptr != v31 )
        {
          if ( v31 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
            Ptr = (__int64)this[24].Ptr;
          }
          v34 = Ptr;
          this[24].Ptr = (PVOID)v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        goto LABEL_37;
      }
      v25 = 478LL;
    }
    else
    {
      v25 = 475LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v24,
      v29);
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_38;
  }
  v20 = 464LL;
LABEL_24:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (const char *)(unsigned int)v19,
    v29);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  if ( v9 < 0 )
    goto LABEL_17;
LABEL_2:
  v30 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
    0x40u,
    0x3Fu);
  v6 = v30;
  v7 = v37;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ActivationFactory = RoGetActivationFactory(v7, &GUID_ec3e7864_aaab_4367_9c63_94d289545500, &v30);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1ED,
      (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v29);
    goto LABEL_16;
  }
  v10 = v30;
  v34 = 0LL;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v35);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(
          v10,
          *(_QWORD *)(v11 + 24),
          &v34);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F1,
      (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v12,
      v29);
    goto LABEL_15;
  }
  v13 = this[24].Ptr;
  v32 = 0LL;
  v14 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, v34, &v32);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F5,
      (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v14,
      v29);
    goto LABEL_14;
  }
  if ( v32 )
  {
    v33 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 104LL))(v32, &v33);
    v9 = v15;
    if ( v15 < 0 )
    {
      v28 = 505LL;
    }
    else
    {
      if ( !v33 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        goto LABEL_14;
      }
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 80LL))(v33, &v31);
      v9 = v15;
      if ( v15 >= 0 )
      {
        if ( (v31 & 1) != 0 )
          *a3 = 1;
        goto LABEL_13;
      }
      v28 = 509LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
      (const char *)(unsigned int)v15,
      v29);
    goto LABEL_13;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_17:
  ReleaseSRWLockExclusive(v3);
  return (unsigned int)v9;
}
