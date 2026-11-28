/*
 * XREFs of ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1804BD26C
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180044378 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E0584 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StateRepoNewMenuCache::GetAppLaunchInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        enum AppModel::RuntimeBehavior *a5,
        enum TrustLevel *a6)
{
  __int64 (__fastcall *v9)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  enum TrustLevel v28; // edi
  int v29; // eax
  int v30; // eax
  char v32; // [rsp+20h] [rbp-30h] BYREF
  char v33; // [rsp+21h] [rbp-2Fh] BYREF
  char v34; // [rsp+22h] [rbp-2Eh] BYREF
  char v35; // [rsp+23h] [rbp-2Dh] BYREF
  _BYTE v36[4]; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v37; // [rsp+28h] [rbp-28h] BYREF
  __int64 v38; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v40; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v38 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  v10 = v9(a2, &v38);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v40 = 0LL;
    v12 = v38;
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    v14 = v13(v12, &v40);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 283LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v14);
LABEL_42:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
      goto LABEL_43;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 280LL))(v40, a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 284LL;
      goto LABEL_7;
    }
    v37 = 0LL;
    v16 = v38;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 160LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
    v18 = v17(v16, &v37);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v18);
LABEL_41:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
      goto LABEL_42;
    }
    string = 0LL;
    v19 = v38;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 192LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v21 = v20(v19, &string);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 295LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)v22);
      goto LABEL_40;
    }
    if ( string )
    {
      v23 = 298LL;
LABEL_38:
      v11 = -2146958844;
      v22 = 2148008452LL;
      goto LABEL_39;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 280LL))(v37, a4);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        303LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v24);
      __debugbreak();
    }
    v33 = 0;
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 184LL))(v37, &v33);
    v11 = v25;
    if ( v25 < 0 )
    {
      v22 = (unsigned int)v25;
      v23 = 306LL;
      goto LABEL_39;
    }
    v34 = 0;
    v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 192LL))(v37, &v34);
    v11 = v26;
    if ( v26 < 0 )
    {
      v22 = (unsigned int)v26;
      v23 = 309LL;
      goto LABEL_39;
    }
    v32 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 224LL))(v37, &v32);
    v11 = v27;
    if ( v27 < 0 )
    {
      v22 = (unsigned int)v27;
      v23 = 312LL;
      goto LABEL_39;
    }
    v28 = PartialTrust;
    if ( v32 )
    {
      *(_DWORD *)a5 = 0;
    }
    else if ( v33 )
    {
      *(_DWORD *)a5 = 1;
    }
    else
    {
      if ( !v34 )
      {
        v23 = 328LL;
        goto LABEL_38;
      }
      *(_DWORD *)a5 = 2;
    }
    v36[0] = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v37 + 160LL))(v37, v36);
    v11 = v29;
    if ( v29 < 0 )
    {
      v22 = (unsigned int)v29;
      v23 = 332LL;
      goto LABEL_39;
    }
    v35 = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 216LL))(v37, &v35);
    v11 = v30;
    if ( v30 < 0 )
    {
      v22 = (unsigned int)v30;
      v23 = 335LL;
      goto LABEL_39;
    }
    if ( v35 )
    {
      v28 = BaseTrust;
    }
    else if ( !v36[0] )
    {
      v23 = 347LL;
      goto LABEL_38;
    }
    *a6 = v28;
    v11 = 0;
LABEL_40:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x117,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v10);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  return v11;
}
