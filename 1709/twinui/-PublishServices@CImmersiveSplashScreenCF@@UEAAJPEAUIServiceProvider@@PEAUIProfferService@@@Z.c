/*
 * XREFs of ?PublishServices@CImmersiveSplashScreenCF@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B7C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveSplashScreenCF::PublishServices(
        CImmersiveSplashScreenCF *this,
        IServiceProvider *__formal,
        IProfferService *a3)
{
  return CoRegisterClassObject(
           &CLSID_ImmersiveSplashScreen,
           (CImmersiveSplashScreenCF *)((char *)this - 8),
           4u,
           1u,
           (LPDWORD)&this->gap18);
}
