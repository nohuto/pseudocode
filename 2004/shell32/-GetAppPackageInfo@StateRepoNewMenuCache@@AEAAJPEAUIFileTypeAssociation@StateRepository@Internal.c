/*
 * XREFs of ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1@Z @ 0x1800411C0
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180044378 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StateRepoNewMenuCache::GetAppPackageInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  __int64 (__fastcall *v7)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  int ActivationFactory; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h]
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  *a4 = 0LL;
  v30 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v8 = v7(a2, &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF7,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v8,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_13;
  }
  v29 = 0LL;
  v10 = v30;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 96LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  v12 = v11(v10, &v29);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_12;
  }
  v26 = 0LL;
  v13 = v29;
  v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 96LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v15 = v14(v13, &v26);
  v9 = v15;
  if ( v15 < 0 )
  {
    v22 = 254LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v15,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_11;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 176LL))(v26, a3);
  v9 = v15;
  if ( v15 < 0 )
  {
    v22 = 255LL;
    goto LABEL_18;
  }
  v28 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageLocation",
    0x31u,
    0x30u);
  v16 = v25;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  ActivationFactory = RoGetActivationFactory(v16, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v28);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)ActivationFactory,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_10;
  }
  v27 = 0LL;
  v18 = v28;
  v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 96LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  v20 = v19(v18, v26, &v27);
  v9 = v20;
  if ( v20 < 0 )
  {
    v23 = 263LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v20,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_9;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 128LL))(v27, a4);
  v9 = v20;
  if ( v20 < 0 )
  {
    v23 = 264LL;
    goto LABEL_22;
  }
  v9 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  return v9;
}
