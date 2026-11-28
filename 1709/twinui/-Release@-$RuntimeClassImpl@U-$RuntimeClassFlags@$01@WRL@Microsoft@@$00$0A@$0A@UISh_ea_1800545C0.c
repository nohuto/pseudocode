/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800545C0
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___ @ 0x180013DBC (ShellPositionerHelpers--PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x180014670 (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___ @ 0x180054404 (ShellPositionerHelpers--PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800FE410 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISh_ea_1800FE410.c)
 *     ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18016021C (--1-$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___ @ 0x1802658D4 (ShellPositionerHelpers--PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___ @ 0x180265A5C (ShellPositionerHelpers--PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___.c)
 * Callees:
 *     ??_E?$ShellPositionerCallback@V_lambda_c2e0690e61cdbfa38a94cd52f89b00f3_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x180013170 (--_E-$ShellPositionerCallback@V_lambda_c2e0690e61cdbfa38a94cd52f89b00f3_@@@ShellPositionerHelper.c)
 *     ??_G?$ShellPositionerCallback@V_lambda_5d42174c54b0947e2ae97df07c5be1df_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x180014540 (--_G-$ShellPositionerCallback@V_lambda_5d42174c54b0947e2ae97df07c5be1df_@@@ShellPositionerHelper.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180026C50 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventH.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v2)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v2 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>;
      if ( (char *)v2 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::`vector deleting destructor' )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
          (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::FtmBase> *)this,
          1);
      }
      else if ( (char *)v2 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_5d42174c54b0947e2ae97df07c5be1df_>::`scalar deleting destructor' )
      {
        ShellPositionerHelpers::ShellPositionerCallback<_lambda_5d42174c54b0947e2ae97df07c5be1df_>::`scalar deleting destructor'(
          (ShellPositionerHelpers::ShellPositionerCallback<<lambda_5d42174c54b0947e2ae97df07c5be1df> > *)this,
          1);
      }
      else if ( (char *)v2 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_c2e0690e61cdbfa38a94cd52f89b00f3_>::`vector deleting destructor' )
      {
        ShellPositionerHelpers::ShellPositionerCallback<_lambda_c2e0690e61cdbfa38a94cd52f89b00f3_>::`vector deleting destructor'(
          (CAppCrusherCloseRequestedEventArgs *)this,
          1);
      }
      else
      {
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *, __int64))v2)(
          this,
          1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
