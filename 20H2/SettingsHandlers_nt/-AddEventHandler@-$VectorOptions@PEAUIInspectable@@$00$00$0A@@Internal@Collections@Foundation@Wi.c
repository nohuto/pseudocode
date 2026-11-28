/*
 * XREFs of ?AddEventHandler@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z @ 0x18003D5A4
 * Callers:
 *     ?add_VectorChanged@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z @ 0x18003B420 (-add_VectorChanged@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalizat.c)
 * Callees:
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18001679C (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@W.c)
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x180041650 (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Window.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::AddEventHandler(
        __int64 a1,
        __int64 a2,
        struct IUnknown **a3)
{
  int v6; // ebx
  struct IUnknown *v7; // rcx
  struct IUnknown *v9; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v6 = Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Windows::Internal::GitPtr>(
           a2,
           &v9);
    v7 = v9;
    if ( v6 >= 0 )
    {
      if ( v9 )
      {
        v6 = Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               a1,
               v9,
               *(void **)(*(_QWORD *)a2 + 24LL),
               a3);
        v7 = v9;
      }
      else
      {
        v6 = -2147024809;
      }
    }
    if ( v7 )
    {
      v9 = 0LL;
      ((void (__fastcall *)(struct IUnknown *, IUnknown_vtbl *))v7->Release)(v7, v7->__vftable);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
