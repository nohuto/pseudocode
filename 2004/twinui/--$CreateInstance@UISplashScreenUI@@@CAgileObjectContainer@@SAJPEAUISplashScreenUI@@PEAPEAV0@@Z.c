/*
 * XREFs of ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803AD9BC
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803AE994 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AEEF0 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060110 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006AF64 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18006AFC8 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18006BD28 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileObjectContainer::CreateInstance<ISplashScreenUI>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  HRESULT CurrentApartmentId; // edi
  IAgileReference *v5; // rax
  CAgileObjectContainer *v6; // rbx
  IAgileReference *v7; // rax
  IAgileReference *v8; // rdx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h]

  *a2 = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v11);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (IAgileReference *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppAgileReference = v5;
    if ( v5 )
      v6 = CAgileObjectContainer::CAgileObjectContainer((CAgileObjectContainer *)v5, a1, v11);
    else
      v6 = 0LL;
    if ( v6 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        v7 = 0LL;
        ppAgileReference = 0LL;
        CurrentApartmentId = 0;
        if ( a1 )
        {
          CurrentApartmentId = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                                 a1,
                                 &ppAgileReference);
          v7 = ppAgileReference;
        }
        v8 = 0LL;
        ppAgileReference = 0LL;
        v13 = *((_QWORD *)v6 + 2);
        v9 = v13;
        *((_QWORD *)v6 + 2) = v7;
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          v8 = ppAgileReference;
        }
        if ( v8 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
        }
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      CAgileObjectContainer::Release(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
