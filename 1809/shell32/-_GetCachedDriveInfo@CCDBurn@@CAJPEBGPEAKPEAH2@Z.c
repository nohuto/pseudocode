/*
 * XREFs of ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800F591C
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1800F585C (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801A6D00 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x1801A7408 (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801A74CC (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801A8850 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801B1858 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B2C14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800F5988 (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfo(const unsigned __int16 *a1, unsigned int *a2, int *a3, int *a4)
{
  int v7; // r13d
  BOOL v8; // edi
  signed int CachedDriveInfoKey; // ebx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  bool v14; // sf
  DWORD v15; // [rsp+30h] [rbp-20h]
  HKEY hkey; // [rsp+38h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-10h] BYREF
  DWORD pvData; // [rsp+44h] [rbp-Ch] BYREF

  v15 = 0;
  v7 = 0;
  v8 = 0;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(a1, &hkey, 0);
  if ( CachedDriveInfoKey < 0 )
    return (unsigned int)CachedDriveInfoKey;
  if ( a2 )
  {
    pcbData = 4;
    v11 = SHGetValueW(hkey, 0LL, L"Drive Type", 0LL, &pvData, &pcbData);
    CachedDriveInfoKey = v11;
    if ( v11 > 0 )
      CachedDriveInfoKey = (unsigned __int16)v11 | 0x80070000;
    if ( CachedDriveInfoKey < 0 )
      goto LABEL_18;
    v15 = pvData;
  }
  if ( a3 )
  {
    pvData = 4;
    v12 = SHGetValueW(hkey, 0LL, L"IsImapiDataBurnSupported", 0LL, &pcbData, &pvData);
    CachedDriveInfoKey = v12;
    if ( v12 > 0 )
      CachedDriveInfoKey = (unsigned __int16)v12 | 0x80070000;
    if ( CachedDriveInfoKey < 0 )
      goto LABEL_18;
    LOBYTE(v7) = pcbData != 0;
  }
  if ( a4 )
  {
    pvData = 4;
    v8 = 1;
    v13 = SHGetValueW(hkey, 0LL, L"UdfIncompatible", 0LL, &pcbData, &pvData);
    v14 = v13 < 0;
    if ( v13 > 0 )
      v14 = 1;
    if ( !v14 )
      v8 = pcbData == 0;
  }
LABEL_18:
  RegCloseKey(hkey);
  if ( CachedDriveInfoKey >= 0 )
  {
    if ( a2 )
      *a2 = v15;
    if ( a3 )
      *a3 = v7;
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)CachedDriveInfoKey;
}
