/*
 * XREFs of GetLockoutCounter @ 0x140064A30
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x140064958 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400554B0 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400554D0 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 *     GetUserStateKeyName @ 0x140064BB8 (GetUserStateKeyName.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140065D1C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall GetLockoutCounter(PSID Sid, _DWORD *a2)
{
  unsigned __int32 UserStateKeyName; // eax
  unsigned __int32 v5; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-30h]
  PHKEY phkResulta; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-8h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0;
  lpSubKey = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  UserStateKeyName = GetUserStateKeyName(Sid);
  v5 = UserStateKeyName;
  if ( !UserStateKeyName )
  {
    hKey = 0LL;
    CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    if ( v5 - 2 <= 1 )
      goto LABEL_11;
    if ( v5 )
    {
      LODWORD(phkResult) = 502;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v5,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pPassword);
LABEL_13:
      CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
      goto LABEL_14;
    }
    Data = 0;
    Type = 0;
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"DevicePasswordFailedAttempts", 0LL, &Type, (LPBYTE)&Data, &cbData);
    if ( v5 - 2 <= 1 )
    {
LABEL_11:
      *a2 = 0;
    }
    else
    {
      if ( v5 )
      {
        LODWORD(phkResulta) = 524;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          phkResulta,
          L"RegQueryValueEx",
          &pPassword);
        goto LABEL_13;
      }
      *a2 = Data;
    }
    v5 = 0;
    goto LABEL_13;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    UserStateKeyName,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    483,
    L"GetUserStateKeyName",
    &pPassword);
LABEL_14:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  return v5;
}
