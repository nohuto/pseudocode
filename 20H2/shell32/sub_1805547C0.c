/*
 * XREFs of sub_1805547C0 @ 0x1805547C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180554F78 @ 0x180554F78 (sub_180554F78.c)
 */

LRESULT __fastcall sub_1805547C0(int a1, WPARAM a2, LPARAM a3)
{
  int v6; // edi
  LONG v7; // eax
  LONG v8; // ecx
  char *v9; // rax
  __int64 v10; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 2 )
    return CallNextHookEx(qword_1806DC070, a1, a2, a3);
  v6 = 0;
  switch ( *(_DWORD *)(a3 + 8) )
  {
    case 0x100:
      if ( (unsigned int)sub_180554F78(&qword_1806DC070, *(_QWORD *)(a3 + 16)) )
        return CallNextHookEx(qword_1806DC070, a1, a2, a3);
LABEL_13:
      LOBYTE(v6) = *(_QWORD *)(a3 + 16) == 27LL;
      dword_1806DC0A0 = dword_1806DC0A0 & 0xFFFFFFFE | v6;
      return CallNextHookEx(qword_1806DC070, a1, a2, a3);
    case 0x104:
      goto LABEL_13;
    case 0x11F:
      v10 = *(_QWORD *)(a3 + 24);
      dword_1806DC0A4 = *(__int16 *)(a3 + 18);
      qword_1806DC0A8 = v10;
      break;
    case 0x200:
      v7 = *(__int16 *)(a3 + 24);
      v8 = *(__int16 *)(a3 + 26);
      Point.x = v7;
      Point.y = v8;
      if ( qword_1806DC0B0 != __PAIR64__(v8, v7) )
      {
        qword_1806DC0B0 = (__int64)Point;
        v9 = (char *)sub_1800AC040();
        GetCursorPos((LPPOINT)(v9 + 524));
        ScreenToClient(qword_1806DC078, &Point);
        SendMessageW(
          qword_1806DC078,
          *(_DWORD *)(a3 + 8),
          *(_QWORD *)(a3 + 16),
          LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
      }
      break;
    case 0x201:
    case 0x204:
      dword_1806DC0A0 &= ~1u;
      break;
  }
  return CallNextHookEx(qword_1806DC070, a1, a2, a3);
}
