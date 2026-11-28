/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x1801F8B3C
 * Callers:
 *     _lambda_9297f29112edb67c11dbfa0f7c2e70e8_::operator() @ 0x1801F10BC (_lambda_9297f29112edb67c11dbfa0f7c2e70e8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5648 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ECE84 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F846C (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801F862C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801F878C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801F8A50 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1801F90C0 (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 InputDialUtilityHelpers::DeleteCustomFontFileCache(void)
{
  const char *v0; // r9
  int LastError; // ebx
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v22[40]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v23[264]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v19[1] = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"DeleteFontFileCacheActivity");
  v22[0] = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)v22);
  memset_0(v23, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(
                       L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\Tem"
                        "pState\\DialCustomFonts",
                       v23,
                       260LL) )
  {
    v18 = 0LL;
    if ( WindowsCreateStringReference(L"Windows.Storage.StorageFolder", 0x1Du, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v2 = string;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ActivationFactory = RoGetActivationFactory(v2, &GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, &v18);
    LastError = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        25LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_25;
    }
    v17 = 0LL;
    v4 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)v23);
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, string, &v17);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)v5);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_24;
    }
    v16 = 0LL;
    v6 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
                  v6,
                  v7,
                  v8);
    if ( LastError < 0
      || (LastError = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v16), LastError < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        31LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)LastError);
      goto LABEL_22;
    }
    v19[0] = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v16, v19);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)v9);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_23;
    }
    v15 = 0LL;
    v10 = v19[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v15);
    LastError = v11;
    if ( v11 >= 0 )
    {
      v11 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              v15,
              0xFFFFFFFF,
              v12);
      LastError = v11;
      if ( v11 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22);
        LastError = 0;
        goto LABEL_19;
      }
      v13 = 39LL;
    }
    else
    {
      v13 = 37LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      (const char *)(unsigned int)v11);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_20;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x16,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                v0);
LABEL_25:
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)v22);
  return (unsigned int)LastError;
}
