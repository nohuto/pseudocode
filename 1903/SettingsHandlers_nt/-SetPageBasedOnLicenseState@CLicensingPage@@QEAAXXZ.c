/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800F751C
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EFEB4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800EC238 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EE8AC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EE8D8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x1800F76EC (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800F7DC8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r8
  BYTE *lpData; // rbx
  __int64 v4; // r8
  int v5; // eax
  int v6; // esi
  int v7; // ecx
  LSTATUS v8; // eax
  int v9; // eax
  LPVOID v10; // rax
  int v11; // r15d
  void *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  signed int v14; // [rsp+78h] [rbp+38h] BYREF
  DWORD Type; // [rsp+80h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+48h] BYREF

  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    v2 = 30LL;
LABEL_30:
    *(_DWORD *)this = v2;
    WinSqmSetDWORD(0LL, 9402LL, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  CLicensingPage::SetPageID(this);
  hKey = 0LL;
  lpData = 0LL;
  v12[0] = 0LL;
  v5 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         v4,
         &hKey);
  v14 = v5;
  v6 = v5;
  if ( v5 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v8 = RegQueryValueExW(hKey, L"VLActivationType", 0LL, &Type, lpData, &cbData);
      LOBYTE(v9) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v8, &v14);
      if ( !v9 )
      {
        v6 = v14;
        goto LABEL_20;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v6 = -2147418113;
        goto LABEL_20;
      }
      v10 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(v12, (__int64)v10);
      lpData = (BYTE *)v12[0];
      if ( !v12[0] )
      {
        v6 = -2147024882;
LABEL_20:
        v7 = v6;
        goto LABEL_21;
      }
    }
    if ( Type != 4 )
    {
      v6 = -2147024883;
      goto LABEL_20;
    }
    v11 = 0;
    if ( cbData == 4 )
    {
      v14 = *(_DWORD *)lpData;
    }
    else
    {
      v11 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
    v6 = v11;
    if ( v11 < 0 )
    {
      v7 = v11;
      goto LABEL_21;
    }
  }
  else
  {
    v7 = v5;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v12);
  if ( hKey )
    RegCloseKey(hKey);
  if ( *((_DWORD *)this + 399) || v6 >= 0 && v14 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this);
  if ( *((_DWORD *)this + 398) )
  {
    v2 = 21LL;
    goto LABEL_30;
  }
}
