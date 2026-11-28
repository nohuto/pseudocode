/*
 * XREFs of ??1CBandWorkArea@@MEAA@XZ @ 0x180232968
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180232B10 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x180232CDC (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 */

void __fastcall CBandWorkArea::~CBandWorkArea(CBandWorkArea *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  void *v4; // rcx
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  unsigned __int64 v7; // rsi

  *(_QWORD *)this = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *((_QWORD *)this + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  CDSA_Base<CColumnList::ALCOLINFO>::Destroy((char *)this + 56);
  v2 = (void *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 30) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 29) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 30) );
      v2 = (void *)*((_QWORD *)this + 29);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 27);
  v4 = (void *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 24) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 24) );
      v4 = (void *)*((_QWORD *)this + 23);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  v6 = (void *)*((_QWORD *)this + 17);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 18) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 17) + 8 * v7++));
      while ( v7 < *((_QWORD *)this + 18) );
      v6 = (void *)*((_QWORD *)this + 17);
    }
    CoTaskMemFree(v6);
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this);
}
