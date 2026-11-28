/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x18016C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x18016C130 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPro.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int128 v8; // xmm6
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17[3]; // [rsp+40h] [rbp-21h] BYREF
  __int128 v18; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER v19; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v17[1] = -2LL;
  if ( *((_BYTE *)this + 108) )
  {
    v16 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v16);
    if ( v4 < 0 )
    {
      v5 = 295LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h",
        (const char *)(unsigned int)v4);
      v6 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      return (unsigned int)v4;
    }
    v8 = *((_OWORD *)this + 7);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)off_18028DB48);
    v18 = v8;
    v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
           &v16,
           (__int64)v9[1].Reserved.Reserved1,
           v10,
           &v18);
    if ( v4 < 0 )
    {
      v5 = 296LL;
      goto LABEL_4;
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v17[0] = 0LL;
  v12 = *((_QWORD *)this - 12);
  v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v17);
  (*(void (__fastcall **)(char *, GUID *, __int64 *))(v12 + 32))(
    (char *)this - 96,
    &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
    v13);
  if ( v17[0] )
  {
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *, GUID *, __int64 *))(*(_QWORD *)v17[0] + 24LL))(
           v17[0],
           &qword_1802DCBC0,
           &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836,
           &v16) >= 0 )
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v16 + 24LL))(v16, a2);
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = v17[0];
    if ( v17[0] )
    {
      v17[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return 0LL;
}
