/*
 * XREFs of ?RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEA_K@Z @ 0x18007911C
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18007A354 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::CommonDatapoints::RegGetDWord64Value(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4)
{
  unsigned __int32 v6; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+4Ch] [rbp+14h]
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  v11 = HIDWORD(a3);
  v9 = HIDWORD(a2);
  Type = 0;
  hKey = 0LL;
  cbData = 8;
  if ( !a4 )
    return 87LL;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\SQMClient", 0, 0x20119u, &hKey);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(hKey, L"WinSqmFirstSessionStartTime", 0LL, &Type, a4, &cbData);
    if ( v6 != 2 && Type != 11 )
      v6 = 13;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
