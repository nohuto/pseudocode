/*
 * XREFs of ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x1800CF914
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800CF718 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLicensingPage::SetPageID(CLicensingPage *this)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx

  v1 = *((_DWORD *)this + 4);
  if ( v1 <= 12 )
  {
    if ( v1 == 12 )
    {
      *(_DWORD *)this = 19;
      return;
    }
    if ( v1 != 2 )
    {
      if ( v1 == 3 )
      {
        *(_DWORD *)this = 10;
        return;
      }
      if ( v1 == 5 )
      {
        *(_DWORD *)this = 18;
        return;
      }
      if ( v1 <= 5 )
        return;
      if ( v1 > 7 )
      {
        if ( v1 != 9 )
        {
          if ( v1 == 11 )
            *(_DWORD *)this = 16;
          return;
        }
        if ( !*((_DWORD *)this + 2) )
        {
          *(_DWORD *)this = 13;
          return;
        }
      }
    }
LABEL_13:
    CLicensingPage::SetPageIDBasedOnActivationError(this);
    return;
  }
  v2 = v1 - 14;
  if ( !v2 )
  {
    *(_DWORD *)this = 17;
    return;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    *(_DWORD *)this = 20;
    return;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    *(_DWORD *)this = 15;
    return;
  }
  v5 = v4 - 2;
  if ( !v5 )
    goto LABEL_13;
  if ( v5 == 1 )
    *(_DWORD *)this = 27;
}
