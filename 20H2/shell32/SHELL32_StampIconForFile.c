/*
 * XREFs of SHELL32_StampIconForFile @ 0x1802AA150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036464 @ 0x180036464 (sub_180036464.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18026CE84 @ 0x18026CE84 (sub_18026CE84.c)
 */

__int64 __fastcall SHELL32_StampIconForFile(__int16 a1, __int64 a2, HICON *a3)
{
  unsigned __int16 v5; // ax
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = sub_180036464(a1);
  v6 = sub_18026CE84(a2, v5, a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0;
  else
    sub_18006CA9C((int)retaddr, 3693, (int)"shell\\shell32\\iconcache.cpp", v6);
  return v7;
}
