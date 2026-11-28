/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803F97D0
 * Callers:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803EE340 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803F9908 (-GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@.c)
 */

__int64 __fastcall GetApplicationWithTargetingIndicator(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveApplication **a3)
{
  void *v6; // rbx
  signed int MostRecentApplication; // ebx
  struct IImmersiveApplication *v8; // rbx
  struct IUnknown *v10; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  struct IImmersiveApplication *v13; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_1804D3F60, &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459, &ppvOut) < 0 )
    goto LABEL_11;
  v13 = 0LL;
  v6 = ppvOut;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  MostRecentApplication = (*(__int64 (__fastcall **)(void *, int *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 24LL))(
                            v6,
                            &v12,
                            &v13);
  if ( MostRecentApplication >= 0 )
  {
    if ( v12 == 1 )
    {
      if ( !a2 )
        goto LABEL_9;
      v10 = 0LL;
      v8 = v13;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
      MostRecentApplication = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v8 + 232LL))(
                                v8,
                                &v10);
      if ( MostRecentApplication >= 0 )
        MostRecentApplication = (unsigned int)SHIsSameObject(v10, a2) == 0 ? 0x80004004 : 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
        MostRecentApplication = 0;
        *a3 = v13;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  if ( MostRecentApplication < 0 )
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(punk, (struct IImmersiveMonitor *)a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)MostRecentApplication;
}
