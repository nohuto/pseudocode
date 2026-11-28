/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x1800B3800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800B4FD8 (-_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z @ 0x1800B5050 (-_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(IUnknown **this)
{
  HRESULT ImmersiveApplicationArray; // edi
  void *v3; // rbx
  unsigned int i; // esi
  struct IImmersiveApplicationArray *v5; // rbx
  struct IImmersiveApplicationArray *v7; // [rsp+30h] [rbp-20h] BYREF
  void *v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  bool v11; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+38h] BYREF
  char v13; // [rsp+90h] [rbp+40h] BYREF
  struct IImmersiveApplication *v14; // [rsp+98h] [rbp+48h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  ImmersiveApplicationArray = IUnknown_QueryService(
                                this[4],
                                (const GUID *const)&SID_IImmersiveMonitorService,
                                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                &ppvOut);
  if ( ImmersiveApplicationArray >= 0 )
  {
    v9 = 0LL;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(void *, _QWORD, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 72LL))(
           v3,
           0LL,
           &stru_180454C40,
           &GUID_8d294980_9ce1_42ac_8f77_11fa93d47324,
           &v9) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    ImmersiveApplicationArray = IUnknown_QueryService(
                                  this[4],
                                  (const GUID *const)&SID_ProcessLifetimeManagerControl,
                                  &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                                  &v8);
    if ( ImmersiveApplicationArray >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      ImmersiveApplicationArray = CAppCrusher::_GetImmersiveApplicationArray((CAppCrusher *)this, &v7);
      if ( ImmersiveApplicationArray >= 0 )
      {
        (*(void (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v12);
        for ( i = 0; i < v12; ++i )
        {
          v14 = 0LL;
          v5 = v7;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
          if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v5 + 32LL))(
                 v5,
                 i,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v14) >= 0
            && (int)CAppCrusher::_IsAnyApplicationVisible((CAppCrusher *)this, v14, &v11) >= 0
            && !v11
            && (*(unsigned int (__fastcall **)(void *, struct IImmersiveApplication *, __int64, char *))(*(_QWORD *)v8 + 184LL))(
                 v8,
                 v14,
                 11LL,
                 &v13) == -2147483638
            && (v13 & 1) != 0 )
          {
            (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v8 + 184LL))(
              v8,
              v14,
              10LL);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveApplicationArray;
}
