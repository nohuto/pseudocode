/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180090774
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180081718 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18008A6E4 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ @ 0x1800908CC (-SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800913E4 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  int Value; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    v2 = 30LL;
LABEL_34:
    *(_DWORD *)this = v2;
    WinSqmSetDWORD(0LL, 9402LL, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  v3 = *((unsigned int *)this + 4);
  if ( (int)v3 > 12 )
  {
    v3 = (unsigned int)(v3 - 14);
    if ( !(_DWORD)v3 )
    {
      *(_DWORD *)this = 17;
      goto LABEL_28;
    }
    v3 = (unsigned int)(v3 - 1);
    if ( !(_DWORD)v3 )
    {
      *(_DWORD *)this = 20;
      goto LABEL_28;
    }
    v3 = (unsigned int)(v3 - 1);
    if ( !(_DWORD)v3 )
    {
      *(_DWORD *)this = 15;
      goto LABEL_28;
    }
    v3 = (unsigned int)(v3 - 2);
    if ( !(_DWORD)v3 )
      goto LABEL_15;
    if ( (_DWORD)v3 == 1 )
      *(_DWORD *)this = 27;
  }
  else
  {
    switch ( (_DWORD)v3 )
    {
      case 0xC:
        *(_DWORD *)this = 19;
        goto LABEL_28;
      case 2:
        goto LABEL_15;
      case 3:
        *(_DWORD *)this = 10;
        goto LABEL_28;
      case 5:
        *(_DWORD *)this = 18;
        goto LABEL_28;
    }
    if ( (int)v3 > 5 )
    {
      if ( (int)v3 > 7 )
      {
        if ( (_DWORD)v3 != 9 )
        {
          if ( (_DWORD)v3 == 11 )
            *(_DWORD *)this = 16;
          goto LABEL_28;
        }
        if ( !*((_DWORD *)this + 2) )
        {
          *(_DWORD *)this = 13;
          goto LABEL_28;
        }
      }
LABEL_15:
      CLicensingPage::SetPageIDBasedOnActivationError(this);
    }
  }
LABEL_28:
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            v3,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            (const WCHAR *)L"VLActivationType",
            &v5);
  if ( *((_DWORD *)this + 399) || Value >= 0 && v5 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this);
  if ( *((_DWORD *)this + 398) )
  {
    v2 = 21LL;
    goto LABEL_34;
  }
}
