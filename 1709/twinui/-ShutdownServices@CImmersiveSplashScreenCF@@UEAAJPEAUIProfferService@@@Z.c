/*
 * XREFs of ?ShutdownServices@CImmersiveSplashScreenCF@@UEAAJPEAUIProfferService@@@Z @ 0x180408B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveSplashScreenCF::ShutdownServices(
        CImmersiveSplashScreenCF *this,
        IProfferService *__formal)
{
  HRESULT result; // eax
  DWORD v4; // ecx

  result = 0;
  v4 = *(_DWORD *)&this->gap18;
  if ( v4 )
  {
    result = CoRevokeClassObject(v4);
    *(_DWORD *)&this->gap18 = 0;
  }
  return result;
}
