/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x180188C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x1801788F8 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPro.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x180178A48 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int128 v7; // xmm6
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v11; // rbx
  __int128 v12; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v14; // [rsp+68h] [rbp+17h] BYREF
  __int64 v15; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *((_BYTE *)this + 100) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 276LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\shouldswitchtodesktop.h",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      return v5;
    }
    v7 = *(_OWORD *)((char *)this + 104);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v13, off_18052E800);
    v12 = v7;
    v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v14,
           *(HSTRING *)(v8 + 24),
           v9,
           &v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 277LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((__int64)this - 96, &v15);
  v11 = v15;
  if ( v15 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    if ( (*(int (__fastcall **)(__int64, __int64 *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
           v11,
           &qword_18057F020,
           &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836,
           &v14) >= 0 )
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v14 + 24LL))(v14, a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return 0LL;
}
