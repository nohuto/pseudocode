/*
 * XREFs of sub_180557654 @ 0x180557654
 * Callers:
 *     SHELL32_2001 @ 0x1802CB1A0 (SHELL32_2001.c)
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180217E40 @ 0x180217E40 (sub_180217E40.c)
 *     sub_180556CCC @ 0x180556CCC (sub_180556CCC.c)
 *     sub_180557758 @ 0x180557758 (sub_180557758.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180557654(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  HANDLE hObject[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  hObject[1] = (HANDLE)-2LL;
  *a2 = 0;
  hObject[0] = 0LL;
  sub_180217E40(hObject, 0LL);
  v5 = sub_180556CCC(v4, 0, hObject);
  v6 = 0;
  if ( v5 < 0 )
    v6 = v5;
  if ( v6 >= 0 )
    v6 = sub_180557758(hObject[0], a1, a2);
  else
    sub_18006CA9C((int)retaddr, 35, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp", v6);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return (unsigned int)v6;
}
