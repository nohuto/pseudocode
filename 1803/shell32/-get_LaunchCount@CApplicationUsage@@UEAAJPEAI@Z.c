/*
 * XREFs of ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x18034C840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@01@$$T@Z @ 0x18014E7F8 (--$-9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIUnified.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18034BAFC (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInter.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18034BC3C (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x18034D234 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 */

__int64 __fastcall CApplicationUsage::get_LaunchCount(CApplicationUsage *this, unsigned int *a2)
{
  __int64 v4; // rbx
  int ActivationFactory; // eax
  int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int v22; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-11h]
  __int64 v25; // [rsp+50h] [rbp-9h] BYREF
  __int64 v26; // [rsp+58h] [rbp-1h] BYREF
  __int64 v27; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+70h] [rbp+17h] BYREF
  __int64 v30; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+80h] [rbp+27h] BYREF
  __int64 v32; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0;
  if ( IsEnlightenmenOverrideOn() )
    return 0LL;
  v32 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v4 = v24;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_3747c20e_e7a2_4eb1_afec_7d4383bb2cb2, &v32);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v31 = 0LL;
    v7 = v32;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 17LL, 1LL, &v31);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v8);
LABEL_35:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v31);
      goto LABEL_36;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v9 = v31;
    v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *>(v31);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v26);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v6);
LABEL_34:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v26);
      goto LABEL_35;
    }
    v30 = 0LL;
    v10 = v26;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v30);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 55LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v11);
LABEL_33:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v30);
      goto LABEL_34;
    }
    v11 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v30);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 56LL;
      goto LABEL_14;
    }
    v29 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v13 = v24;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v14 = RoGetActivationFactory(v13, &GUID_ec3e7864_aaab_4367_9c63_94d289545500, &v29);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v29);
      goto LABEL_33;
    }
    v28 = 0LL;
    v15 = v29;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(
            v15,
            *((_QWORD *)this + 8),
            &v28);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v16);
LABEL_31:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v28);
      goto LABEL_32;
    }
    v25 = 0LL;
    v17 = v26;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 64LL))(v17, v28, &v25);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v18);
LABEL_30:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v25);
      goto LABEL_31;
    }
    if ( Microsoft::WRL::operator!=<WindowsInternal::Shell::UnifiedTile::IUnifiedTile>(&v25) )
    {
      v27 = 0LL;
      v19 = v25;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 80LL))(v19, &v27);
      if ( v20 >= 0 )
      {
        if ( v27 )
        {
          v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, a2);
          v6 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x49,
              (__int64)"shell\\shell32\\applicationusage.cpp",
              (const char *)(unsigned int)v22);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
            goto LABEL_30;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x47,
          (__int64)"shell\\shell32\\applicationusage.cpp",
          (const char *)(unsigned int)v20);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    }
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v25);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v28);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v29);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v30);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v26);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v31);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v32);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"shell\\shell32\\applicationusage.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_36:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v32);
  return (unsigned int)v6;
}
