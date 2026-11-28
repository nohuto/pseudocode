/*
 * XREFs of ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x1803C3E60
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803C38C0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803C3BF4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4)
{
  int Instance; // ebx
  CExecuteAppIDAndActivationContext *v9; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveAppOpenExecute,
               0LL,
               1u,
               &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
               (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &GUID_c3e12eb5_7d8d_44f8_b6dd_0e77b34d6de4,
                 &v12);
    if ( Instance >= 0 )
    {
      Instance = CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(v9, a2, a4);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore *))(*(_QWORD *)v12 + 24LL))(v12, a4);
        if ( Instance >= 0 )
        {
          if ( a3 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, const unsigned __int16 *))punk->lpVtbl[1].AddRef)(punk, a3);
          if ( Instance >= 0 )
          {
            IUnknown_SetSite(punk, this[5]);
            Instance = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)Instance;
}
