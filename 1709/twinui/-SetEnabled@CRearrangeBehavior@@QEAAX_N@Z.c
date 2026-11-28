/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802B5C0C
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802BD3F0 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x1802B50AC (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, bool fEnabled)
{
  unsigned __int64 v3; // rdi
  IGestureProvider *v4; // rcx
  IGestureProvider *v5; // rcx

  if ( this->_fEnabled != fEnabled )
  {
    v3 = 0LL;
    this->_fEnabled = fEnabled;
    if ( fEnabled )
    {
      if ( this->_rgGestureProviders._celem )
      {
        do
        {
          v4 = this->_rgGestureProviders._parray[v3];
          v4->AddClient(
            v4,
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>);
          ++v3;
        }
        while ( v3 < this->_rgGestureProviders._celem );
      }
    }
    else
    {
      if ( this->_rgGestureProviders._celem )
      {
        do
        {
          v5 = this->_rgGestureProviders._parray[v3];
          v5->RemoveClient(
            v5,
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>);
          ++v3;
        }
        while ( v3 < this->_rgGestureProviders._celem );
      }
      CRearrangeBehavior::CancelActiveRearrange(this);
    }
  }
}
