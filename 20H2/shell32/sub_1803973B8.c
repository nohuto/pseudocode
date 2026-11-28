/*
 * XREFs of sub_1803973B8 @ 0x1803973B8
 * Callers:
 *     sub_180393518 @ 0x180393518 (sub_180393518.c)
 * Callees:
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 */

bool __fastcall sub_1803973B8(_QWORD *a1, const WCHAR *a2)
{
  bool v4; // bl
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  LPCWCH v8; // [rsp+70h] [rbp+18h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp+20h] BYREF

  v7 = 2;
  v6 = xmmword_180602588;
  v4 = 0;
  if ( (int)sub_1801E2538(a1, &v6, &lpString2) >= 0 )
  {
    if ( CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
    {
      v4 = 1;
    }
    else
    {
      v7 = 9;
      v6 = xmmword_180602570;
      if ( (int)sub_1801E2538(a1, &v6, &v8) >= 0 )
      {
        v4 = CompareStringOrdinal(a2, -1, v8, -1, 1) == 2;
        CoTaskMemFree((LPVOID)v8);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  return v4;
}
