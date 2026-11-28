/*
 * XREFs of ??4?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69BDBCDA
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::operator=(int *this, int *a2)
{
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  if ( &v6 != a2 )
  {
    v4 = *a2;
    *a2 = 0;
    v3 = v4;
  }
  v6 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  return this;
}
