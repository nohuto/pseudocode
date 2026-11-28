/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1801CFBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18016CA94 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        RTL_SRWLOCK *this,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int v5; // ebp
  __int64 v6; // rcx
  struct Windows::UI::ViewManagement::IActivationViewSwitcher *Ptr; // rcx

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v5 = this[2].Ptr != 0LL ? 0x8000FFFF : 0;
  if ( !this[2].Ptr )
  {
    if ( !IsAgile(a2) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v6);
    Ptr = (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)this[2].Ptr;
    if ( Ptr != (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)a2 )
    {
      if ( a2 )
      {
        ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
        Ptr = (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)this[2].Ptr;
      }
      this[2].Ptr = a2;
      if ( Ptr )
        (*(void (__fastcall **)(struct Windows::UI::ViewManagement::IActivationViewSwitcher *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v5;
}
