/*
 * XREFs of sub_180333B60 @ 0x180333B60
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330870 @ 0x180330870 (sub_180330870.c)
 */

void __fastcall sub_180333B60(__int64 a1)
{
  char v2; // al
  HWND v3; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 360) )
  {
    GetCursorPos(&Point);
    MapWindowPoints(0LL, *(HWND *)(a1 + 352), &Point, 1u);
    if ( (unsigned int)sub_180330870(a1, *(_QWORD *)&Point) != *(_DWORD *)(a1 + 688) )
    {
      v2 = *(_BYTE *)(a1 + 705);
      if ( (v2 & 1) != 0 )
      {
        v3 = *(HWND *)(a1 + 360);
        *(_BYTE *)(a1 + 705) = v2 & 0xFE;
        SendMessageW(v3, 0x41Cu, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 360), 0x401u, 0LL, 0LL);
      }
    }
    SendMessageW(*(HWND *)(a1 + 360), 0x401u, 1uLL, 0LL);
  }
}
