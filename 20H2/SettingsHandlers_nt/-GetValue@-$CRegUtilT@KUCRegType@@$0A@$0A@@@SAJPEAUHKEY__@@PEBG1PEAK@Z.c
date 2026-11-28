/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18008A6E4
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800827D4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180089AEC (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180090774 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180090EE8 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180213CDC (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  HKEY v6; // rdi
  BYTE *lpData; // rbx
  LSTATUS v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  HANDLE ProcessHeap; // rax
  int v14; // r14d
  HANDLE v15; // rax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  __int64 cbData; // [rsp+60h] [rbp+20h] BYREF

  cbData = a1;
  v6 = 0LL;
  lpData = 0LL;
  hKey = 0LL;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  if ( v8 )
  {
    v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      v9 = v8;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  else
  {
    v9 = 0;
    v6 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( (v9 & 0x80000000) == 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      v11 = RegQueryValueExW(v6, a3, 0LL, &Type, lpData, (LPDWORD)&cbData);
      if ( v11 )
      {
        v9 = (unsigned __int16)v11 | 0x80070000;
        if ( v11 <= 0 )
          v9 = v11;
        goto LABEL_6;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v9 = -2147418113;
        goto LABEL_6;
      }
      v12 = cbData;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v12);
      if ( !lpData )
      {
        v9 = -2147024882;
        goto LABEL_6;
      }
    }
    if ( Type != 4 )
    {
      v9 = -2147024883;
      goto LABEL_6;
    }
    v14 = 0;
    if ( (_DWORD)cbData == 4 )
    {
      *a4 = *(_DWORD *)lpData;
    }
    else
    {
      v14 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v14);
    v9 = v14;
    if ( v14 < 0 )
    {
      v10 = (unsigned int)v14;
      goto LABEL_27;
    }
  }
  else
  {
LABEL_6:
    v10 = v9;
LABEL_27:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( lpData )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, lpData);
  }
  if ( v6 )
    RegCloseKey(v6);
  return v9;
}
