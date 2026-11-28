/*
 * XREFs of ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x18001C720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001C910 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180059DCC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetSite(CImmersiveOpenWithUI *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *v10; // rcx
  void *v12; // rdi
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    IUnknown_GetParentWindow(a2, (HWND *)this + 7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
    IUnknown_QueryService(
      a2,
      &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      (void **)this + 35);
    v4 = *((_QWORD *)this + 36);
    if ( v4 )
    {
      *((_QWORD *)this + 36) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    IUnknown_QueryService(a2, &IID_IExecuteCommandHost, &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7, (void **)this + 36);
    v5 = *((_QWORD *)this + 37);
    if ( v5 )
    {
      *((_QWORD *)this + 37) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)this + 37);
    v6 = *((_QWORD *)this + 38);
    if ( v6 )
    {
      *((_QWORD *)this + 38) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_LaunchSourceViewSizePreference,
      &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
      (void **)this + 38);
    v7 = *((_QWORD *)this + 39);
    if ( v7 )
    {
      *((_QWORD *)this + 39) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_LaunchSourceAppUserModelId,
      &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
      (void **)this + 39);
    v8 = *((_QWORD *)this + 40);
    if ( v8 )
    {
      *((_QWORD *)this + 40) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_LaunchTargetViewSizePreference,
      &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
      (void **)this + 40);
    v9 = *((_QWORD *)this + 203);
    if ( v9 )
    {
      *((_QWORD *)this + 203) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    IUnknown_QueryService(
      a2,
      &GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      &GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      (void **)this + 203);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(a2, &IID_IOpenWithTypeOverride, &GUID_94724f59_eb2c_4efb_ad2b_8538f6496f7d, &ppvOut) >= 0 )
    {
      v12 = ppvOut;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 344);
      *((_QWORD *)this + 44) = -1LL;
      *((_QWORD *)this + 45) = -1LL;
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v12 + 24LL))(v12, (char *)this + 344);
    }
    v10 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((char *)this + 16, a2);
  return 0LL;
}
