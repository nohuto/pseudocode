/*
 * XREFs of sub_180526458 @ 0x180526458
 * Callers:
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1805261BC @ 0x1805261BC (sub_1805261BC.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180526458(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v13[40]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v14[120]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v15[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD pvData[2088]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v12[1] = -2LL;
  hkey = 0LL;
  pvData[0] = 0;
  v15[0] = 0;
  v14[0] = 0;
  v13[0] = 0;
  sub_18006321C(&hkey, 0LL);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          &hkey) )
  {
    pdwType[0] = 0;
    pcbData[0] = 4170;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightId", 0x20000002u, pdwType, pvData, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightMUID", 0x20000002u, pdwType, v15, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, pdwType, v14, pcbData);
    pcbData[0] = 66;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, pdwType, v13, pcbData);
  }
  v3 = sub_1800C8F3C(v2, (void (*)(void))sub_1800C7CE0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_1800483F8((__int64)v4, 0x800000000000LL);
    if ( (_BYTE)v3 )
    {
      *(_QWORD *)pdwType = v13;
      *(_QWORD *)pcbData = v14;
      v11 = (__int64)v15;
      v12[0] = (__int64)pvData;
      LOBYTE(v3) = sub_1805261BC(
                     v5,
                     (unsigned __int8 *)dword_18061E297,
                     (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                     v6,
                     (const WCHAR **)v12,
                     (const WCHAR **)&v11,
                     (const WCHAR **)pcbData,
                     (const WCHAR **)pdwType);
    }
  }
  if ( hkey )
    LOBYTE(v3) = RegCloseKey(hkey);
  return (char)v3;
}
