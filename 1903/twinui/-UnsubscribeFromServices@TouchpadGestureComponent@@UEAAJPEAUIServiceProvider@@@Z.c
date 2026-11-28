/*
 * XREFs of ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803F8DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureComponent::UnsubscribeFromServices(
        TouchpadGestureComponent *this,
        IServiceProvider *pServiceProvider)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)&this->gap58;
  if ( v3 )
    (*(void (__fastcall **)(__int64, IServiceProvider *))(*(_QWORD *)v3 + 24LL))(v3, pServiceProvider);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap60);
  return 0LL;
}
