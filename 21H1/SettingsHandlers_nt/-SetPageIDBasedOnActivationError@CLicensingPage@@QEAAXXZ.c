/*
 * XREFs of ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ @ 0x18008F3FC
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x18008F2A4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLicensingPage::SetPageIDBasedOnActivationError(CLicensingPage *this)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 <= 8 )
  {
    if ( v1 == 8 )
    {
      *(_DWORD *)this = 25;
      return;
    }
    v2 = v1 - 2;
    if ( !v2 )
    {
      *(_DWORD *)this = 12;
      return;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      *(_DWORD *)this = 29;
      return;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      *(_DWORD *)this = 24;
      return;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *(_DWORD *)this = 17;
      return;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)this = 11;
      return;
    }
    if ( v6 == 1 )
    {
      *(_DWORD *)this = 13;
      return;
    }
LABEL_23:
    *(_DWORD *)this = 27;
    return;
  }
  switch ( v1 )
  {
    case 10:
      *(_DWORD *)this = 22;
      break;
    case 11:
      *(_DWORD *)this = 15;
      break;
    case 12:
      *(_DWORD *)this = 20;
      break;
    case 13:
      *(_DWORD *)this = 28;
      break;
    case 14:
      *(_DWORD *)this = 23;
      break;
    default:
      if ( (unsigned int)(v1 - 17) <= 1 )
      {
        *(_DWORD *)this = 31;
        return;
      }
      goto LABEL_23;
  }
}
