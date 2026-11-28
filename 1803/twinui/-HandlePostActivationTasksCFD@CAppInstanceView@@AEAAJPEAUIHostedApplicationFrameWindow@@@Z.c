/*
 * XREFs of ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1802914D4
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x180296240 (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x18028AA54 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::HandlePostActivationTasksCFD(
        CAppInstanceView *this,
        struct IHostedApplicationFrameWindow *a2)
{
  _QWORD *v4; // r14
  int v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+58h] [rbp+10h] BYREF

  v4 = (_QWORD *)((char *)this + 336);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v5 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, _QWORD *))a2)(
         a2,
         &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
         v4);
  if ( v5 < 0 )
  {
    v6 = 1649LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
  v5 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, char *))a2)(
         a2,
         &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         (char *)this + 352);
  if ( v5 < 0 )
  {
    v6 = 1650LL;
    goto LABEL_3;
  }
  v13 = 0LL;
  v14 = &v13;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
  v8 = Microsoft::WRL::AsWeak<CAppInstanceView>((__int64)this, v7);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 1653LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 128LL))(*v4, v13);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 1654LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_12:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
