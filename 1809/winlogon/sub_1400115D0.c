/*
 * XREFs of sub_1400115D0 @ 0x1400115D0
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140007E98 @ 0x140007E98 (sub_140007E98.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14000976C @ 0x14000976C (sub_14000976C.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_1400567E0 @ 0x1400567E0 (sub_1400567E0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_1400121F8 @ 0x1400121F8 (sub_1400121F8.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_1400115D0(__int64 *a1)
{
  DWORD *v2; // rdi
  DWORD v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // edi
  _NT_PRODUCT_TYPE v7; // esi
  __int64 v8; // rbx
  HKEY v9; // rcx
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-34h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  DWORD cbData; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD v15; // [rsp+40h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-20h] BYREF
  char v17; // [rsp+78h] [rbp+10h] BYREF
  _NT_PRODUCT_TYPE Data; // [rsp+80h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+88h] [rbp+20h] BYREF

  lpcbData = 0;
  v15 = 0;
  phkResult = 0LL;
  Data = 0;
  v17 = 0;
  v13 = 0;
  v2 = (DWORD *)(a1[1] + 96);
  v3 = *v2;
  if ( !*v2 )
  {
    GetProductInfo(0xAu, 0, 0, 0, v2);
    v3 = *v2;
  }
  if ( v3 == 119 )
  {
    Type = 0;
    sub_140011A60(a1, L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State", L"UEFISecureBootEnabled", 0LL, &Type);
    if ( Type == 1 )
    {
      v6 = 1;
      v13 = 1;
LABEL_31:
      Data = NtProductWinNt;
      goto LABEL_32;
    }
  }
  v4 = a1[2];
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v4 + 88)
    || *(_DWORD *)(a1[2] + 148) == 3
    || (unsigned __int8)sub_14003615C(v5)
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(a1[2] + 88), &v17)
    && v17
    || *(_DWORD *)(a1[2] + 148) == 1
    || !(unsigned __int8)sub_140035200() )
  {
    v6 = 1;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(a1[2] + 272) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 53LL, &unk_14008B430);
    }
    Data = 0;
    v6 = 1;
  }
  else
  {
    RtlGetNtProductType(&ProductType);
    v6 = 1;
    if ( ProductType == NtProductWinNt )
    {
      v7 = NtProductWinNt;
      Data = NtProductWinNt;
    }
    else
    {
      v7 = Data;
    }
    v8 = *a1;
    ProductType = v7;
    v9 = *(HKEY *)(v8 + 128);
    if ( v9 || (sub_1400121F8(v8), (v9 = *(HKEY *)(v8 + 128)) != 0LL) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v9, L"DisableCad", 0LL, &Type, (LPBYTE)&ProductType, &cbData) && Type != 4 )
        ProductType = v7;
    }
    Data = ProductType;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      lpcbData = 4;
      RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v15, (LPBYTE)&Data, &lpcbData);
      RegCloseKey(phkResult);
    }
  }
LABEL_32:
  if ( Data )
    return 0;
  return v6;
}
