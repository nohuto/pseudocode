/*
 * XREFs of ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803E2058
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803E3024 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803E3580 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800899BC (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18008A7AC (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileObjectContainer::CreateInstance<ISplashScreenUI>(
        ISplashScreenUI *pInterface,
        CAgileObjectContainer **ppContainer)
{
  int CurrentApartmentId; // edi
  IAgileReference *v5; // rax
  CAgileObjectContainer *v6; // rax
  CAgileObjectContainer *v7; // rbx
  IAgileReference *v8; // rax
  IAgileReference *v9; // rdx
  IAgileReference *v10; // rcx
  unsigned int dwApartmentId; // [rsp+58h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+18h] BYREF
  IAgileReference *ptr; // [rsp+68h] [rbp+20h]

  *ppContainer = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&dwApartmentId);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (IAgileReference *)operator new(0x28uLL, &std::nothrow);
    ppAgileReference = v5;
    if ( v5 )
    {
      CAgileObjectContainer::CAgileObjectContainer((CAgileObjectContainer *)v5, pInterface, dwApartmentId);
      v7 = v6;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             pInterface,
                             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                             &v7->_cookie);
      if ( CurrentApartmentId >= 0 )
      {
        v8 = 0LL;
        ppAgileReference = 0LL;
        CurrentApartmentId = 0;
        if ( pInterface )
        {
          CurrentApartmentId = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                                 pInterface,
                                 &ppAgileReference);
          v8 = ppAgileReference;
        }
        v9 = 0LL;
        ppAgileReference = 0LL;
        ptr = v7->_gitPtr.m_agileRef.ptr_;
        v10 = ptr;
        v7->_gitPtr.m_agileRef.ptr_ = v8;
        if ( v10 )
        {
          v10->Release(v10);
          v9 = ppAgileReference;
        }
        if ( v9 )
        {
          ppAgileReference = 0LL;
          v9->Release(v9);
        }
        if ( CurrentApartmentId >= 0 )
        {
          *ppContainer = v7;
          _InterlockedIncrement(&v7->_cRef);
        }
      }
      CAgileObjectContainer::Release(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
