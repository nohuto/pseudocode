/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017E00C
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180170C10 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BK@@StringReference@Internal@Windows@@QEAA@AEAY0BK@$$CBG@Z @ 0x180178A2C (--$-0$0BK@@StringReference@Internal@Windows@@QEAA@AEAY0BK@$$CBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x180178A84 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z @ 0x180178ADC (--$-0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180178BD4 (--$ActivateInstance@V-$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180178C7C (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180178DA8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x180179540 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18017BE80 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C1D4 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  __int64 *v1; // rax
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rbx
  HSTRING *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rbx
  HSTRING *v23; // rax
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdi
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v34; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v35[4]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int16 v36; // [rsp+44h] [rbp-Dh] BYREF
  __int64 v37; // [rsp+48h] [rbp-9h] BYREF
  __int64 v38; // [rsp+50h] [rbp-1h] BYREF
  HSTRING string; // [rsp+58h] [rbp+7h] BYREF
  __int64 v40; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v41; // [rsp+68h] [rbp+17h] BYREF
  __int64 v42[2]; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING v43[4]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v42[1] = -2LL;
  v34 = 0LL;
  v1 = (__int64 *)Windows::Internal::StringReference::StringReference(v43, L"Windows.Storage.Pickers.FileSavePicker");
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileSavePicker>>(
         *v1,
         &v34);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v42[0] = 0LL;
    v4 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v42);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, v42);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        150LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v42);
      goto LABEL_42;
    }
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v41);
    v41 = 0LL;
    v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v6
      || (v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v6),
          (v8 = v7) == 0) )
    {
      v3 = -2147024882;
      v11 = 2147942414LL;
      v12 = 153LL;
      goto LABEL_39;
    }
    v41 = v7;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v43, L".deskthemepack");
    v9 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
           v8,
           0,
           v43[0],
           1);
    v3 = v9;
    if ( v9 < 0 )
    {
      v11 = (unsigned int)v9;
      v12 = 154LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v11);
      goto LABEL_40;
    }
    v13 = v42[0];
    v14 = Windows::Internal::StringReference::StringReference(v43, (const unsigned __int16 (*)[14])v10);
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL))(v13, *v14, v8, v35);
    v3 = v15;
    if ( v15 < 0 )
    {
      v11 = (unsigned int)v15;
      v12 = 156LL;
      goto LABEL_39;
    }
    v36 = 0;
    v16 = v34;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v43,
      (const WCHAR *)&v36);
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 144LL))(v16, v43[0]);
    v3 = v17;
    if ( v17 < 0 )
    {
      v11 = (unsigned int)v17;
      v12 = 159LL;
      goto LABEL_39;
    }
    v18 = v34;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v43, L".deskthemepack");
    v19 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 112LL))(v18, v43[0]);
    v3 = v19;
    if ( v19 < 0 )
    {
      v11 = (unsigned int)v19;
      v12 = 161LL;
      goto LABEL_39;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 72LL))(v34, 0LL);
    v3 = v20;
    if ( v20 < 0 )
    {
      v11 = (unsigned int)v20;
      v12 = 162LL;
      goto LABEL_39;
    }
    v22 = v34;
    v23 = Windows::Internal::StringReference::StringReference(v43, (const unsigned __int16 (*)[26])v21);
    v24 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 56LL))(v22, *v23);
    v3 = v24;
    if ( v24 < 0 )
    {
      v11 = (unsigned int)v24;
      v12 = 164LL;
      goto LABEL_39;
    }
    v40 = 0LL;
    v25 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 152LL))(v25, &v40);
    v3 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        167LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v26);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v41);
      goto LABEL_41;
    }
    v37 = 0LL;
    v27 = v40;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v27,
           0xFFFFFFFF,
           v28);
    if ( v3 < 0 || (v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 64LL))(v27, &v37), v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        170LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      if ( v37 )
      {
        string = 0LL;
        v38 = 0LL;
        v29 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(&v37, &v38);
        v3 = v29;
        if ( v29 < 0 )
        {
          v30 = 175LL;
          goto LABEL_30;
        }
        v29 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 96LL))(v38, &string);
        v3 = v29;
        if ( v29 < 0 )
        {
          v30 = 176LL;
          goto LABEL_30;
        }
        v31 = *((_QWORD *)&xmmword_180369530 + 1);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)v31 + 120LL))(
                v31,
                0LL,
                StringRawBuffer,
                0LL);
        v3 = v29;
        if ( v29 < 0 )
        {
          v30 = 177LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          if ( string )
            WindowsDeleteString(string);
          goto LABEL_36;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        if ( string )
          WindowsDeleteString(string);
      }
      v3 = 0;
    }
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    146LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return (unsigned int)v3;
}
