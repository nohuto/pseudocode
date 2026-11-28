/*
 * XREFs of ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x1801D27C8
 * Callers:
 *     ?SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AEA00 (-SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801D17A4 (-GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801D1EB8 (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::EnableAdvertisingId(
        AdvertisingIdHelpers *this,
        const unsigned __int16 *a2,
        HKEY *a3)
{
  int v3; // esi
  int v4; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  LSTATUS v8; // eax
  HKEY v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v13 = HIDWORD(this);
  Data = 0;
  hKey = 0LL;
  v3 = (unsigned __int8)a2;
  v4 = AdvertisingIdHelpers::CreateOrOpenHkcuRootKey(this, (unsigned __int16 *)&hKey, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Data = v3;
    v8 = RegSetValueExW(hKey, L"Enabled", 0, 4u, (const BYTE *)&Data, 4u);
    v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      v5 = v8;
    if ( (v5 & 0x80000000) == 0 )
    {
      if ( (_BYTE)v3 )
        AdvertisingIdHelpers::GenerateAndWriteNewIdToRegistry(hKey, v9);
      else
        RegDeleteValueW(hKey, L"Id");
      v5 = 0;
      goto LABEL_12;
    }
    v6 = v5;
    v7 = 672LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 663LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
    (const char *)v6);
LABEL_12:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
