/*
 * XREFs of ??1ShadingEngine@@UEAA@XZ @ 0x180238ED0
 * Callers:
 *     ??_EShadingEngine@@UEAAPEAXI@Z @ 0x180239000 (--_EShadingEngine@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1mutex@std@@QEAA@XZ @ 0x180234B80 (--1mutex@std@@QEAA@XZ.c)
 *     ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x180239B4C (-_UnregisterClass@ShadingEngine@@CAXG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x180239BE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180239C50 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShadingEngine::~ShadingEngine(ShadingEngine *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  HWND v8; // rcx
  HWINEVENTHOOK v9; // rcx
  unsigned __int16 v10; // cx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &ShadingEngine::`vftable';
  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( this != *(ShadingEngine **)(v5 + 16) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6E,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      a4);
    JUMPOUT(0x180238FF3LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
    (char *)this + 16,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 24,
    0LL);
  *(_QWORD *)(v5 + 16) = 0LL;
  std::mutex::~mutex((LPCRITICAL_SECTION *)this + 9);
  v6 = *((_QWORD *)this + 6);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (HWND)*((_QWORD *)this + 3);
  if ( v8 )
    DestroyWindow(v8);
  v9 = (HWINEVENTHOOK)*((_QWORD *)this + 2);
  if ( v9 )
    UnhookWinEvent(v9);
  v10 = *((_WORD *)this + 4);
  if ( v10 )
    ShadingEngine::_UnregisterClass(v10);
}
