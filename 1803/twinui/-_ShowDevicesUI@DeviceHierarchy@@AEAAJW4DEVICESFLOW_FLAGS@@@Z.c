/*
 * XREFs of ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F6C54
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F7110 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x180310C6C (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180312288 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F1184 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUI(__int64 a1, unsigned int a2)
{
  bool v4; // bl
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  struct IDevicesCharmProjectionManager *v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  char v13; // [rsp+70h] [rbp+30h] BYREF
  char v14; // [rsp+78h] [rbp+38h] BYREF
  char v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  v12 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>((_QWORD *)(a1 + 472), &v12);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, a2);
  if ( a2 == 8 )
  {
    if ( (unsigned int)WinSqmIsOptedIn(v5) )
    {
      v7 = *(_QWORD *)(a1 + 464);
      if ( v7 )
      {
        WriteCommonSqmData(v7, 8LL, 0LL, 0LL, 0);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 464) + 72LL))(*(_QWORD *)(a1 + 464));
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        if ( (int)GetDevicesCharmProjectionManagerInstance(&v11) >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( (*(int (__fastcall **)(struct IDevicesCharmProjectionManager *, char *, char *, char *, __int64 *))(*(_QWORD *)v11 + 88LL))(
                 v11,
                 &v15,
                 &v13,
                 &v14,
                 &v16) >= 0 )
          {
            if ( v16 )
              v4 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16) == 3;
            LOBYTE(v9) = v4;
            LOBYTE(v8) = v14;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 464) + 112LL))(
              *(_QWORD *)(a1 + 464),
              v8,
              v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
  }
  *(_BYTE *)(a1 + 432) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
