/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18035DE3C
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x18035DAB0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x18035E1DC (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18035C9CC (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18035CC18 (Windows--Internal--ComTaskPool--QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(struct IUnknown *this)
{
  int v2; // edi
  IUnknown_vtbl *v3; // rdi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-30h]
  CAgileObjectContainer *v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-20h]
  IUnknown_vtbl *v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v14; // [rsp+58h] [rbp-8h]
  CAgileObjectContainer *v15; // [rsp+70h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)&this[16].__vftable + SLODWORD(this[9].__vftable)) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v15);
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v15);
    if ( v2 >= 0 )
    {
      v3 = this[7].__vftable;
      v4 = (int)this[9].__vftable;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v8,
        (__int64 *)&this[14]);
      v10 = v15;
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)v15);
      v11 = v4;
      v12 = v3;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v13,
        &v8);
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___(
             v6,
             v5,
             HIDWORD(this[16].__vftable),
             (__int64)&v10);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v10);
      if ( v2 >= 0 )
        *((_BYTE *)&this[16].__vftable + SLODWORD(this[9].__vftable)) = 1;
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
    }
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v15);
  }
  return (unsigned int)v2;
}
