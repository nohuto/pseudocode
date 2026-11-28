/*
 * XREFs of ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801CE688
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x1801CEF98 (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801CE240 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CreateOrOpenHkcuRootKey(
        AdvertisingIdHelpers *this,
        unsigned __int16 *a2,
        HKEY *a3)
{
  LSTATUS v4; // eax
  HKEY v5; // rdx
  const unsigned __int16 *v6; // r8
  signed int v7; // ebx
  HKEY v8; // rcx
  LSTATUS v10; // eax
  unsigned __int64 v11; // r9
  HKEY v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v15 = HIDWORD(this);
  hKey = 0LL;
  v14 = 2;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
         0,
         0LL,
         0,
         0xF013Fu,
         0LL,
         &hKey,
         &v14);
  v7 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v7 = v4;
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2FD,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v7);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x156,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v7);
LABEL_8:
    v8 = hKey;
    goto LABEL_9;
  }
  if ( v14 == 1 && (v7 = AdvertisingIdHelpers::SetDaclForRootKey(hKey, v5, v6), v7 < 0) )
  {
    v10 = RegDeleteKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
            0x100u,
            0);
    v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      v11 = (unsigned int)v10;
    if ( (v11 & 0x80000000) != 0LL )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33A,
        (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
        (const char *)v11);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 < 0 )
    goto LABEL_8;
  v12 = hKey;
  v8 = 0LL;
  hKey = 0LL;
  *(_QWORD *)a2 = v12;
LABEL_9:
  if ( v8 )
    RegCloseKey(v8);
  return (unsigned int)v7;
}
