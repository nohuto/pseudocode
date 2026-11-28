/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013DEE8
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180132470 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180141670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PEAUHST.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x180142EA0 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x180142F8C (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180144480 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v1; // edi
  HSTRING v2; // rcx
  int v3; // eax
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdi
  HSTRING v12; // rdi
  HSTRING v13; // rdi
  HSTRING v14; // rdi
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  HSTRING v28; // [rsp+38h] [rbp-19h] BYREF
  HSTRING v29; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v30[4]; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 v31; // [rsp+4Ch] [rbp-5h] BYREF
  __int64 v32; // [rsp+50h] [rbp-1h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+7h] BYREF
  __int64 v34; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+68h] [rbp+17h] BYREF
  __int64 v36; // [rsp+70h] [rbp+1Fh]
  __int64 v37; // [rsp+78h] [rbp+27h]
  HSTRING string; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v37 = -2LL;
  v28 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FileSavePicker", 0x26u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v28 = 0LL;
  v1 = RoActivateInstance(string, &v29);
  if ( v1 < 0
    || (*(_QWORD *)&GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
     || *(_QWORD *)GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      ? (v1 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v29)(
                v29,
                &GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145,
                &v28),
         (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v29 + 16LL))(v29),
         v2 = v28)
      : (v2 = v29, v28 = v29),
        v1 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_68;
  }
  v35 = 0LL;
  v3 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)v2 + 96LL))(v2, &v35);
  v1 = v3;
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v36 = 0LL;
    v1 = 0;
    v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = 0LL;
    if ( !v5
      || (v6 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>(v5)) == 0 )
    {
      v1 = -2147024882;
    }
    if ( v1 >= 0 )
    {
      v4 = v6;
      v36 = v6;
      v6 = 0LL;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v1 < 0 )
    {
      v7 = (unsigned int)v1;
      v8 = 153LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v7);
LABEL_63:
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v4);
      goto LABEL_65;
    }
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    LOBYTE(v9) = 1;
    v10 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            v4,
            0LL,
            string,
            v9);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 154LL;
LABEL_36:
      v7 = (unsigned int)v10;
      goto LABEL_37;
    }
    v11 = v35;
    if ( WindowsCreateStringReference(L"deskthemepack", 0xDu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v11 + 80LL))(v11, string, v4, v30);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 156LL;
      goto LABEL_36;
    }
    v31 = 0;
    v12 = v28;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)&v31);
    v10 = (*(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v12 + 144LL))(v12, string);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 159LL;
      goto LABEL_36;
    }
    v13 = v28;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v10 = (*(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v13 + 112LL))(v13, string);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 161LL;
      goto LABEL_36;
    }
    v10 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v28 + 72LL))(v28, 0LL);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 162LL;
      goto LABEL_36;
    }
    v14 = v28;
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v10 = (*(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v14 + 56LL))(v14, string);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 164LL;
      goto LABEL_36;
    }
    v34 = 0LL;
    v15 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)v28 + 152LL))(v28, &v34);
    v1 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v15);
LABEL_61:
      v24 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_63;
    }
    v33 = 0LL;
    v16 = v34;
    v1 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v34,
           0xFFFFFFFFLL);
    if ( v1 < 0
      || (v1 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 64LL))(
                 v16,
                 &v33),
          v1 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1);
    }
    else
    {
      if ( v33 )
      {
        v29 = 0LL;
        v32 = 0LL;
        v17 = (**v33)(v33, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v32);
        v1 = v17;
        if ( v17 < 0 )
        {
          v18 = 175LL;
LABEL_49:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v17);
          v21 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          if ( v29 )
            WindowsDeleteString(v29);
          goto LABEL_59;
        }
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 96LL))(v32, &v29);
        v1 = v17;
        if ( v17 < 0 )
        {
          v18 = 176LL;
          goto LABEL_49;
        }
        v19 = *((_QWORD *)&xmmword_1803956B0 + 1);
        StringRawBuffer = WindowsGetStringRawBuffer(v29, 0LL);
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)v19 + 120LL))(
                v19,
                0LL,
                StringRawBuffer,
                0LL);
        v1 = v17;
        if ( v17 < 0 )
        {
          v18 = 177LL;
          goto LABEL_49;
        }
        v22 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        if ( v29 )
          WindowsDeleteString(v29);
      }
      v1 = 0;
    }
LABEL_59:
    v23 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v23)[2])(v23);
    }
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v3);
LABEL_65:
  v25 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
LABEL_68:
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v26 + 16LL))(v26, *v26);
  }
  return (unsigned int)v1;
}
