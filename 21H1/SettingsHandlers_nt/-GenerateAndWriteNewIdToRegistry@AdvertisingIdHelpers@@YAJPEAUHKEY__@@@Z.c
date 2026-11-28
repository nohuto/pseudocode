/*
 * XREFs of ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801CDF74
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x1801CEF98 (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GenerateAndWriteNewIdToRegistry(HKEY hKey, HKEY a2)
{
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int32 v7; // eax
  int lpData; // [rsp+20h] [rbp-98h]
  DWORD cbData; // [rsp+28h] [rbp-90h]
  int v10; // [rsp+30h] [rbp-88h]
  UUID Uuid; // [rsp+40h] [rbp-78h] BYREF
  wchar_t Data[40]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = UuidCreate(&Uuid);
  if ( !v3 || v3 == 1824 )
  {
    v10 = *(_DWORD *)&Uuid.Data4[4];
    cbData = *(_DWORD *)Uuid.Data4;
    lpData = *(_DWORD *)&Uuid.Data2;
    v5 = StringCchPrintfW(Data, 33LL, L"%08x%08x%08x%08x", Uuid.Data1, lpData, cbData, v10);
    v4 = v5;
    if ( v5 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5B,
        (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      v4 = v3;
  }
  if ( (v4 & 0x80000000) == 0 )
  {
    v7 = RegSetValueExW(hKey, L"Id", 0, 1u, (const BYTE *)Data, 0x42u);
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x81,
               (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
               (const char *)v7);
    else
      return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)v4);
    return v4;
  }
}
