/*
 * XREFs of sub_180377E4C @ 0x180377E4C
 * Callers:
 *     sub_180386820 @ 0x180386820 (sub_180386820.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 */

__int64 __fastcall sub_180377E4C(LPARAM a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  HWND v4; // r8

  if ( memcmp((const void *)(a1 + 1304), (const void *)(a1 + 1332), 0x1CuLL) )
  {
    if ( *(_DWORD *)(a1 + 1300) )
    {
      v4 = *(HWND *)(a1 + 16);
      if ( !v4 )
        v4 = *(HWND *)(a1 + 1368);
      if ( !(unsigned int)sub_1800F5B38(hInstance, (LPCWSTR)0x420, v4, (DLGPROC)sub_1803869D0, a1) )
        goto LABEL_7;
    }
    if ( (unsigned int)sub_18036A530(a1, v2, v3) )
      sub_18038628C(a1, 0LL);
    else
LABEL_7:
      SetWindowLongPtrW(*(HWND *)(a1 + 16), 0, 2LL);
  }
  SetEvent(*(HANDLE *)(a1 + 1376));
  return 1LL;
}
