/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISwitchItemController@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D7920
 * Callers:
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800C59F0 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800CBE10 (-SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCGridTelemetryController@@UISwitchItemController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUISwitchItemController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAU3@@Z @ 0x1800E6774 (--$MakeAndInitialize@VCGridTelemetryController@@UISwitchItemController@@AEAPEAUIWeakReference@We.c)
 *     ??$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUISwitchItemController@@AEAPEAU3@@Z @ 0x1800E6E38 (--$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@.c)
 * Callees:
 *     ??_ECAsyncSwitchItemController@@UEAAPEAXI@Z @ 0x1800D7AA0 (--_ECAsyncSwitchItemController@@UEAAPEAXI@Z.c)
 *     ??_GCGridTelemetryController@@UEAAPEAXI@Z @ 0x1800D7AE0 (--_GCGridTelemetryController@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController>;
      if ( (char *)v3 == (char *)CGridTelemetryController::`scalar deleting destructor' )
      {
        CGridTelemetryController::`scalar deleting destructor'((CGridTelemetryController *)this, 1u);
      }
      else if ( (char *)v3 == (char *)CAsyncSwitchItemController::`vector deleting destructor' )
      {
        CAsyncSwitchItemController::`vector deleting destructor'((CAsyncSwitchItemController *)this, 1u);
      }
      else
      {
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController> *, __int64))v3)(
          this,
          1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
