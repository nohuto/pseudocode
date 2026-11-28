/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180008DA4
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800093E4 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180009A34 (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180009AE0 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x18002FB10 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(__int64 a1, __int64 a2, __int64 a3)
{
  int CallbackArray; // ebx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int Count; // eax
  unsigned int v9; // [rsp+20h] [rbp-60h] BYREF
  struct IObjectArray *v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectArray *v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-30h]
  _BYTE v16[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]

  CallbackArray = -2147467259;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 168), &v10);
    if ( CallbackArray >= 0 )
    {
      GetCount = v10->lpVtbl->GetCount;
      if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
        Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v10, &v9);
      else
        Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v10, &v9);
      CallbackArray = Count;
      if ( Count >= 0 && v9 )
      {
        v11 = a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
        shell::TaskScheduler::TaskScheduler(
          (shell::TaskScheduler *)v16,
          *(struct IShellTaskScheduler **)(a1 + 216),
          &stru_180454A60);
        v12 = 0;
        v13 = a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
        v14 = v10;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
        v15 = v9;
        shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(v16, &v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)CallbackArray;
}
