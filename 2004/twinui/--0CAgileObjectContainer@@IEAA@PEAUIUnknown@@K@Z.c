/*
 * XREFs of ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18006BD28
 * Callers:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x18006AE68 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803AD9BC (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x180423430 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180423558 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x18042AF98 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x18034E1A4 (-IsStandardProxy@@YA_NPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CAgileObjectContainer *__fastcall CAgileObjectContainer::CAgileObjectContainer(
        CAgileObjectContainer *this,
        struct IUnknown *a2,
        int a3)
{
  __int64 *v5; // rdi
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)this = 1;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = 0;
  v5 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  if ( CoGetApartmentType((APTTYPE *)&v8, (APTTYPEQUALIFIER *)&v7) >= 0
    && (!v8 || v8 == 3)
    && g_pfnGetThreadRef
    && v7 != 6
    && IsStandardProxy(a2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    ((void (__fastcall *)(__int64 *))g_pfnGetThreadRef)(v5);
  }
  return this;
}
