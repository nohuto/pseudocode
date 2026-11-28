/*
 * XREFs of sub_18023D65C @ 0x18023D65C
 * Callers:
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 *     sub_18023D570 @ 0x18023D570 (sub_18023D570.c)
 */

__int64 __fastcall sub_18023D65C(unsigned __int64 uID, HWND a2, int a3)
{
  unsigned int v3; // edi
  WCHAR *v6; // rbx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  v6 = (WCHAR *)uID;
  if ( uID < 0x10000 )
  {
    if ( !LoadStringW(hInstance, uID, Buffer, 260) )
      return v3;
    v6 = Buffer;
  }
  if ( v6 )
  {
    if ( a3 )
      return (unsigned int)sub_18023D570((__int64)v6, a2, a3);
    v3 = sub_18023C228(0LL, (__int64)a2, (__int64)v6, 1u, 2);
    if ( !v3 )
      return (unsigned int)sub_18023D570((__int64)v6, a2, a3);
  }
  return v3;
}
