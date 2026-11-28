/*
 * XREFs of sub_18029D4F4 @ 0x18029D4F4
 * Callers:
 *     sub_18029F760 @ 0x18029F760 (sub_18029F760.c)
 *     sub_1802A035C @ 0x1802A035C (sub_1802A035C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029D4F4(HWND *a1)
{
  __int64 WindowInBand; // rax
  signed int v3; // ebx
  _QWORD v5[10]; // [rsp+70h] [rbp-68h] BYREF

  v5[0] = 0LL;
  v5[2] = 0LL;
  v5[4] = 0LL;
  v5[7] = 0LL;
  v5[1] = DefWindowProcW;
  v5[3] = &_ImageBase;
  v5[6] = 16LL;
  v5[5] = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v5[8] = L"AutoPlayIntermediateWindow";
  SHCORE_234(v5);
  WindowInBand = CreateWindowInBand(
                   0LL,
                   L"AutoPlayIntermediateWindow",
                   0LL,
                   0LL,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   &_ImageBase,
                   0LL,
                   4);
  *a1 = (HWND)WindowInBand;
  if ( WindowInBand )
    v3 = 0;
  else
    v3 = sub_180036360();
  if ( v3 >= 0 )
    SetForegroundWindow(*a1);
  return (unsigned int)v3;
}
