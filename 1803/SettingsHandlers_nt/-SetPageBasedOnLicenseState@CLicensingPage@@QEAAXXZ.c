/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800CF718
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C884C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800C4F1C (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800C7290 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x1800CF914 (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800CFF98 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1802516C4 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r9
  __int64 v3; // r8
  int v4; // ebp
  BYTE *lpData; // rbx
  __int64 v6; // r8
  int v7; // eax
  HKEY v8; // rdi
  int v9; // esi
  int v10; // ecx
  LSTATUS v11; // eax
  int v12; // eax
  LPVOID v13; // rax
  __int64 v14; // r9
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+8h] BYREF
  signed int v17; // [rsp+78h] [rbp+10h] BYREF
  DWORD Type; // [rsp+80h] [rbp+18h] BYREF
  BYTE *v19; // [rsp+88h] [rbp+20h] BYREF

  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    *(_DWORD *)this = 30;
    v3 = 30LL;
LABEL_30:
    WinSqmSetDWORD(0LL, 9402LL, v3, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  CLicensingPage::SetPageID(this);
  v4 = 0;
  lpData = 0LL;
  hKey = 0LL;
  v19 = 0LL;
  v7 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         v6,
         &hKey);
  v8 = hKey;
  v9 = v7;
  v17 = v7;
  if ( v7 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v11 = RegQueryValueExW(v8, L"VLActivationType", 0LL, &Type, lpData, &cbData);
      LOBYTE(v12) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v11, &v17);
      if ( !v12 )
      {
        v9 = v17;
        goto LABEL_20;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v9 = -2147418113;
        goto LABEL_20;
      }
      v13 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v19, (__int64)v13);
      lpData = v19;
      if ( !v19 )
      {
        v9 = -2147024882;
LABEL_20:
        v10 = v9;
        goto LABEL_21;
      }
    }
    if ( Type != 4 )
    {
      v9 = -2147024883;
      goto LABEL_20;
    }
    if ( cbData == 4 )
    {
      v17 = *(_DWORD *)lpData;
    }
    else
    {
      v4 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
    v9 = v4;
    if ( v4 < 0 )
    {
      v10 = v4;
      goto LABEL_21;
    }
  }
  else
  {
    v10 = v7;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v19);
  if ( v8 )
    RegCloseKey(v8);
  if ( *((_DWORD *)this + 399) || v9 >= 0 && v17 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this, v14);
  if ( *((_DWORD *)this + 398) )
  {
    *(_DWORD *)this = 21;
    v3 = 21LL;
    goto LABEL_30;
  }
}
