/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801E2E04
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180090860 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x1801E2C58 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v2; // rax
  __int64 *v3; // r14
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v4; // rdi
  unsigned int LastError; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  IUnknown *v8; // rax
  int v9; // eax
  IUnknown *v10; // rax
  int v11; // eax
  HANDLE EventW; // rbx
  const char *v13; // r9
  char *v14; // rcx
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v18[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 *v20; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *v21; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v22; // [rsp+78h] [rbp+48h]

  v18[1] = -2LL;
  v2 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v20 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x20uLL);
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  v22 = v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    v6 = 2147942414LL;
    v7 = 175LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)v6);
    goto LABEL_27;
  }
  v8 = (IUnknown *)*((_QWORD *)this + 19);
  LODWORD(v20) = 2;
  v21 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v3,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v21,
         (int *)&v20);
  LastError = v9;
  if ( v9 < 0 )
  {
    v7 = 177LL;
LABEL_10:
    v6 = (unsigned int)v9;
    goto LABEL_11;
  }
  v10 = (IUnknown *)*((_QWORD *)this + 21);
  LODWORD(v20) = 2;
  v21 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 2);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v3 + 2,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v21,
         (int *)&v20);
  LastError = v9;
  if ( v9 < 0 )
  {
    v7 = 178LL;
    goto LABEL_10;
  }
  v18[0] = (__int64)this + 88;
  if ( this != (EnterpriseChromeServiceProvider *)-88LL )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 8LL))((char *)this + 88);
  LODWORD(v20) = 2;
  v21 = (IUnknown *)((char *)this + 88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 1);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          v3 + 1,
          &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
          &v21,
          (int *)&v20);
  LastError = v11;
  if ( v11 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v14 = (char *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    *((_QWORD *)this + 24) = EventW;
    if ( EventW )
    {
      v3[3] = (__int64)EventW;
      v4 = 0LL;
      v22 = 0LL;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0LL) )
      {
        *((_BYTE *)this + 186) = 1;
        LastError = 0;
        goto LABEL_26;
      }
      v16 = (char *)*((_QWORD *)this + 24);
      *((_QWORD *)this + 24) = 0LL;
      if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v16);
      EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3);
      v15 = 193LL;
    }
    else
    {
      v15 = 184LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v15,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB5,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
LABEL_27:
  if ( v4 )
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v4);
  return LastError;
}
