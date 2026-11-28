/*
 * XREFs of sub_18036A530 @ 0x18036A530
 * Callers:
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 *     sub_180377E4C @ 0x180377E4C (sub_180377E4C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_1803865C8 @ 0x1803865C8 (sub_1803865C8.c)
 *     sub_1803870E8 @ 0x1803870E8 (sub_1803870E8.c)
 *     sub_18047F288 @ 0x18047F288 (sub_18047F288.c)
 *     sub_18047F824 @ 0x18047F824 (sub_18047F824.c)
 *     sub_18047F928 @ 0x18047F928 (sub_18047F928.c)
 *     sub_18047F9EC @ 0x18047F9EC (sub_18047F9EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036A530(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int i; // esi
  LONG v6; // ecx
  HWND v7; // r8
  int v9; // [rsp+30h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-18h] BYREF
  LPCVOID dwItem1; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_18047F928(a1, a2, a3) )
    return v4;
  v9 = 0;
  v4 = 1;
  dwItem1 = 0LL;
  for ( i = 0; ; ++i )
  {
    sub_180058D2C((void **)&dwItem1, 0LL);
    if ( !(unsigned int)sub_1803870E8(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 640LL), i, &dwItem1, a1 + 64, 1) )
      break;
    if ( (unsigned int)sub_18047F288(a1) )
    {
      v4 = 0;
      break;
    }
    if ( *(_DWORD *)(a1 + 1296) && (*(_BYTE *)(a1 + 64) & 0x10) != 0 )
    {
      v4 = sub_18047F824(a1, dwItem1);
      v6 = 4096;
LABEL_12:
      SHChangeNotify(v6, 5u, dwItem1, 0LL);
      continue;
    }
    phwnd = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 + 48), &phwnd);
    v7 = phwnd;
    if ( !phwnd )
    {
      v7 = *(HWND *)(a1 + 1368);
      phwnd = v7;
    }
    v4 = sub_18037780C(a1, dwItem1, v7, &v9);
    if ( v9 )
    {
      v6 = 0x2000;
      goto LABEL_12;
    }
  }
  sub_18047F9EC(a1);
  if ( v4 )
  {
    sub_1803865C8(a1);
    *(_OWORD *)(a1 + 1304) = *(_OWORD *)(a1 + 1332);
    *(_QWORD *)(a1 + 1320) = *(_QWORD *)(a1 + 1348);
    *(_DWORD *)(a1 + 1328) = *(_DWORD *)(a1 + 1356);
  }
  sub_1800444F8((__int64 *)(a1 + 1424));
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( dwItem1 )
    CoTaskMemFree((LPVOID)dwItem1);
  return v4;
}
