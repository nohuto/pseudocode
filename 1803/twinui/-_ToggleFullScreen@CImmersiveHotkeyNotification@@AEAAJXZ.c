/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D80D0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  int v3; // eax
  HRESULT v4; // ebx
  void **v5; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v12; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  void *v15; // [rsp+68h] [rbp+38h] BYREF

  Ptr = this[23].Ptr;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  v3 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 32LL))(Ptr, &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v5 = CWRLObjectWithGITSite::SiteUnk(this, &v15);
    v4 = IUnknown_QueryService(
           (IUnknown *)*v5,
           (const GUID *const)&SID_FullScreenManager,
           &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 593LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_16;
    }
    v8 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v14, &v12);
    v4 = v8;
    if ( v8 < 0 )
    {
      v7 = 596LL;
LABEL_12:
      v6 = (unsigned int)v8;
      goto LABEL_13;
    }
    v9 = *(_QWORD *)ppvOut;
    if ( v12 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v9 + 56))(ppvOut, v14, 5LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        v7 = 599LL;
        goto LABEL_12;
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v9 + 48))(ppvOut, v14, 1LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        v7 = 603LL;
        goto LABEL_12;
      }
    }
    v4 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    590LL,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v3);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return (unsigned int)v4;
}
