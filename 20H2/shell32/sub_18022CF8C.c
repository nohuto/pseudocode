/*
 * XREFs of sub_18022CF8C @ 0x18022CF8C
 * Callers:
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 * Callees:
 *     sub_180036464 @ 0x180036464 (sub_180036464.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18026CE84 @ 0x18026CE84 (sub_18026CE84.c)
 */

void __fastcall sub_18022CF8C(__int16 a1, HICON *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // eax
  int v6; // eax
  int v7; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HICON v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 2LL;
  do
  {
    if ( *a2 )
    {
      v5 = sub_180036464(a1);
      v6 = sub_18026CE84(*a2, v5, &v9);
      v7 = v6;
      if ( v6 >= 0 )
        v7 = 0;
      else
        sub_18006CA9C((int)retaddr, 3693, (int)"shell\\shell32\\iconcache.cpp", v6);
      if ( v7 >= 0 )
      {
        DestroyIcon(*a2);
        *a2 = v9;
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
}
