/*
 * XREFs of sub_180557758 @ 0x180557758
 * Callers:
 *     sub_1803AD520 @ 0x1803AD520 (sub_1803AD520.c)
 *     sub_180557654 @ 0x180557654 (sub_180557654.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180217E40 @ 0x180217E40 (sub_180217E40.c)
 *     sub_180556DC4 @ 0x180556DC4 (sub_180556DC4.c)
 *     sub_180557700 @ 0x180557700 (sub_180557700.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180557758(void *a1, __int64 a2, bool *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  HANDLE hObject[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  hObject[1] = (HANDLE)-2LL;
  *a3 = 0;
  hObject[0] = 0LL;
  sub_180217E40(hObject, 0LL);
  v7 = sub_180556DC4(a1, v6, hObject);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = sub_180557700((__int64)hObject[0], a2, a3);
  else
    sub_18006CA9C((int)retaddr, 25, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp", v7);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return v8;
}
