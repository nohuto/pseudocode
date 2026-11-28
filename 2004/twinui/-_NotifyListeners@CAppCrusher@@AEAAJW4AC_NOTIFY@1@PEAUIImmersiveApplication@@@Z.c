/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001AD1C
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x18001A9D8 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x18001AE6C (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18001D408 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800355D4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(__int64 a1, __int64 a2, __int64 a3)
{
  int CallbackArray; // ebx
  int v7; // [rsp+20h] [rbp-60h] BYREF
  struct IObjectArray *v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectArray *v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  _BYTE v14[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]

  CallbackArray = -2147467259;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
    CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 168), &v8);
    if ( CallbackArray >= 0 )
    {
      CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v8->lpVtbl->GetCount)(v8, &v7);
      if ( CallbackArray >= 0 )
      {
        if ( v7 )
        {
          v9 = a3;
          Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v9);
          shell::TaskScheduler::TaskScheduler(
            (shell::TaskScheduler *)v14,
            *(struct IShellTaskScheduler **)(a1 + 216),
            &stru_1804895F0);
          v10 = 0;
          v11 = a3;
          Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v11);
          v12 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
          v13 = v7;
          shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(v14, &v10);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
  }
  return (unsigned int)CallbackArray;
}
