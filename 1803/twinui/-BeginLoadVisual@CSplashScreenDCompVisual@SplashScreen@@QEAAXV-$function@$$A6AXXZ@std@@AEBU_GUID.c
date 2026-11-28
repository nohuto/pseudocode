/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D5F68
 * Callers:
 *     _lambda_5b4c0ad03b801176d8d342e5c35c4dd7_::operator() @ 0x180299F80 (_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18024BD0C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1803D5790 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8___ @ 0x1803D5848 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c56.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1803D64C0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        RTL_SRWLOCK *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // r15
  RTL_SRWLOCK *Ptr; // rcx
  _BYTE *v19; // rdx
  unsigned int v20; // esi
  struct Windows::Internal::IComPoolTask **v21; // rax
  struct Windows::Internal::IComPoolTask *v22; // rdi
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v31; // [rsp+30h] [rbp-59h] BYREF
  __int64 v32; // [rsp+38h] [rbp-51h] BYREF
  int v33; // [rsp+40h] [rbp-49h]
  __int64 v34; // [rsp+48h] [rbp-41h] BYREF
  __int64 v35; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Internal::IComPoolTask *v36; // [rsp+58h] [rbp-31h] BYREF
  RTL_SRWLOCK *v37[3]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v38[24]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v39; // [rsp+90h] [rbp+7h]
  SplashScreen::CSplashScreenDCompVisual *v40; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v37[1] = (RTL_SRWLOCK *)-2LL;
  v37[2] = a2;
  v33 = 0;
  *a4 = 0LL;
  v35 = 0LL;
  v7 = *((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
  v8 = *((_QWORD *)this + 6);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  LOBYTE(v31) = BYTE2(v9);
  BYTE1(v31) = BYTE1(v9);
  BYTE2(v31) = v9;
  BYTE3(v31) = HIBYTE(v9);
  v10 = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(v8, BYTE1(v9), v31, &v35);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      72LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v32 = 0LL;
  v11 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 56LL))(v11, &v32);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      76LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 120LL))(v32, v35);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      77LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  v34 = 0LL;
  v14 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v34);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      81LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v15);
    __debugbreak();
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v34 + 128LL))(v34, v32, 1LL);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      84LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v37, (RTL_SRWLOCK *)this + 20);
  v17 = (_QWORD *)((char *)this + 56);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 7, &v34);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 8, &v32);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  v36 = (struct Windows::Internal::IComPoolTask *)v38;
  v39 = 0LL;
  Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
  if ( Ptr )
  {
    if ( Ptr == a2 )
      v19 = v38;
    else
      v19 = 0LL;
    v39 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, _BYTE *))Ptr->Ptr)(Ptr, v19);
  }
  else
  {
    v39 = 0LL;
  }
  v40 = this;
  v20 = *((_DWORD *)this + 38);
  v21 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8___(
                                                     &v31,
                                                     (__int64)v38);
  v22 = *v21;
  v36 = *v21;
  *v21 = 0LL;
  v33 = 1;
  v23 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v20, 0, v22, 0LL);
  v33 = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v36);
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      101LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v24);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v38,
    v25);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v38,
    v26);
  v27 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v17)(
          *v17,
          &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
          a4);
  if ( v27 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      103LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v27);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)a2,
    v28);
  return std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)a2,
           v29);
}
