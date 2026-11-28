/*
 * XREFs of sub_18054A2F8 @ 0x18054A2F8
 * Callers:
 *     sub_1805475A0 @ 0x1805475A0 (sub_1805475A0.c)
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 *     sub_18054A0F8 @ 0x18054A0F8 (sub_18054A0F8.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

UINT_PTR __fastcall sub_18054A2F8(__int64 a1, int a2)
{
  UINT_PTR v2; // rbx
  signed int v4; // r8d
  __int64 v5; // rcx
  WCHAR pszSrc[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( SystemParametersInfoW(0x6Au, 0, &dword_1806D5B88, 0) )
    goto LABEL_5;
  v4 = dword_1806D5B88;
  if ( dword_1806D5B88 != -1 )
    goto LABEL_6;
  dword_1806D5B88 = 4 * GetDoubleClickTime() / 5;
  if ( sub_1800B0A1C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MenuShowDelay", 2u, pszSrc, 6u) < 0 )
  {
LABEL_5:
    v4 = dword_1806D5B88;
  }
  else
  {
    v4 = StrToIntW(pszSrc);
    dword_1806D5B88 = v4;
  }
LABEL_6:
  if ( (_DWORD)v2 == 32771 )
    goto LABEL_19;
  if ( (_DWORD)v2 != 32776 )
  {
    if ( (_DWORD)v2 != 32777 )
    {
      if ( (_DWORD)v2 == 32778 )
      {
        v4 = 60000;
      }
      else if ( (_DWORD)v2 == 32779 )
      {
        v4 = 2 * GetDoubleClickTime();
      }
      return SetTimer(*(HWND *)(a1 + 16), v2, v4, 0LL);
    }
LABEL_19:
    v4 *= 2;
    if ( v4 < 2000 )
      v4 = 2000;
    return SetTimer(*(HWND *)(a1 + 16), v2, v4, 0LL);
  }
  if ( (*(_BYTE *)(a1 + 120) & 1) == 0 )
    return 1LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
  if ( !v5 || (*(_BYTE *)(v5 + 72) & 1) != 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
    return 1LL;
  v4 *= 5;
  if ( v4 < 2000 )
    v4 = 2000;
  return SetTimer(*(HWND *)(a1 + 16), v2, v4, 0LL);
}
