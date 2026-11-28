/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800F2808
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180045E1C (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18021E240 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EF2A8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int *a4,
        ...)
{
  HKEY v4; // rbx
  LSTATUS v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  LSTATUS v10; // eax
  int v11; // r8d
  int v12; // eax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF
  int v17; // [rsp+64h] [rbp+24h]
  va_list cbData; // [rsp+80h] [rbp+40h] BYREF

  va_start(cbData, a4);
  v17 = HIDWORD(a1);
  v4 = 0LL;
  hKey = 0LL;
  v16 = 0;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  LOBYTE(v8) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v7, (signed int *)&v16);
  v9 = v16;
  if ( v8 )
  {
    v4 = hKey;
    hKey = 0LL;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  v16 = v9;
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_7;
  v10 = RegQueryValueExW(v4, a3, 0LL, &Type, 0LL, (LPDWORD)cbData);
  v11 = 0;
  if ( v10 )
  {
    if ( v10 != 2 )
    {
      LOBYTE(v12) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v10, (signed int *)&v16);
      v9 = v16;
      if ( !v12 )
      {
LABEL_7:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
        goto LABEL_14;
      }
    }
  }
  else
  {
    v11 = 1;
  }
  *a4 = v11;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v4 )
    RegCloseKey(v4);
  return v9;
}
