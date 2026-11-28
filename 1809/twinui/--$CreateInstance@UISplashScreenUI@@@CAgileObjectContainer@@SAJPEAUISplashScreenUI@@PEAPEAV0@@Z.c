/*
 * XREFs of ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C183C
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C24FC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C2B10 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18002C330 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060B58 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1800847F8 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileObjectContainer::CreateInstance<ISplashScreenUI>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  HRESULT CurrentApartmentId; // edi
  IAgileReference *v5; // rax
  CAgileObjectContainer *v6; // rbx
  __int64 v7; // rcx
  IAgileReference *v8; // rcx
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v10);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (IAgileReference *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppAgileReference = v5;
    v6 = v5 ? CAgileObjectContainer::CAgileObjectContainer((CAgileObjectContainer *)v5, a1) : 0LL;
    CurrentApartmentId = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        v7 = *((_QWORD *)v6 + 2);
        if ( v7 )
        {
          *((_QWORD *)v6 + 2) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        CurrentApartmentId = 0;
        if ( a1 )
        {
          ppAgileReference = 0LL;
          CurrentApartmentId = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                                 a1,
                                 &ppAgileReference);
          if ( CurrentApartmentId < 0 )
          {
            v8 = ppAgileReference;
          }
          else
          {
            v8 = (IAgileReference *)*((_QWORD *)v6 + 2);
            *((_QWORD *)v6 + 2) = ppAgileReference;
            ppAgileReference = v8;
          }
          if ( v8 )
          {
            ppAgileReference = 0LL;
            ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
          }
        }
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      CAgileObjectContainer::Release(v6);
    }
  }
  return (unsigned int)CurrentApartmentId;
}
