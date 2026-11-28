/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800DB1FC
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800D3A24 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x1800DB418 (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800DBB0C (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r8
  int v3; // ebp
  BYTE *lpData; // rbx
  __int64 v5; // r8
  int v6; // eax
  HKEY v7; // rdi
  int v8; // esi
  int v9; // ecx
  LSTATUS v10; // eax
  int v11; // eax
  LPVOID v12; // rax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+8h] BYREF
  signed int v15; // [rsp+78h] [rbp+10h] BYREF
  DWORD Type; // [rsp+80h] [rbp+18h] BYREF
  BYTE *v17; // [rsp+88h] [rbp+20h] BYREF

  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    *(_DWORD *)this = 30;
    v2 = 30LL;
LABEL_30:
    WinSqmSetDWORD(0LL, 9402LL, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  CLicensingPage::SetPageID(this);
  v3 = 0;
  lpData = 0LL;
  hKey = 0LL;
  v17 = 0LL;
  v6 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         v5,
         &hKey);
  v7 = hKey;
  v8 = v6;
  v15 = v6;
  if ( v6 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v10 = RegQueryValueExW(v7, L"VLActivationType", 0LL, &Type, lpData, &cbData);
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v10, &v15);
      if ( !v11 )
      {
        v8 = v15;
        goto LABEL_20;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v8 = -2147418113;
        goto LABEL_20;
      }
      v12 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v17, (__int64)v12);
      lpData = v17;
      if ( !v17 )
      {
        v8 = -2147024882;
LABEL_20:
        v9 = v8;
        goto LABEL_21;
      }
    }
    if ( Type != 4 )
    {
      v8 = -2147024883;
      goto LABEL_20;
    }
    if ( cbData == 4 )
    {
      v15 = *(_DWORD *)lpData;
    }
    else
    {
      v3 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
    v8 = v3;
    if ( v3 < 0 )
    {
      v9 = v3;
      goto LABEL_21;
    }
  }
  else
  {
    v9 = v6;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v17);
  if ( v7 )
    RegCloseKey(v7);
  if ( *((_DWORD *)this + 399) || v8 >= 0 && v15 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this);
  if ( *((_DWORD *)this + 398) )
  {
    *(_DWORD *)this = 21;
    v2 = 21LL;
    goto LABEL_30;
  }
}
