/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802A7218
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802ADBE0 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, bool fEnabled)
{
  unsigned __int64 v3; // rdi
  IGestureProvider *v4; // rcx
  unsigned __int64 i; // rsi
  IGestureProvider *v6; // rcx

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
      for ( i = 0LL; i < this->_rgGestureProviders._celem; ++i )
      {
        v6 = this->_rgGestureProviders._parray[i];
        v6->RemoveClient(
          v6,
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>);
      }
      if ( this->_fIsActivelyRearranging )
        this->CancelRearrange(this);
    }
  }
}
