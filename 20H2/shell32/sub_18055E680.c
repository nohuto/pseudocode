/*
 * XREFs of sub_18055E680 @ 0x18055E680
 * Callers:
 *     sub_18006D540 @ 0x18006D540 (sub_18006D540.c)
 * Callees:
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_18006DC14 @ 0x18006DC14 (sub_18006DC14.c)
 *     sub_18006DF38 @ 0x18006DF38 (sub_18006DF38.c)
 *     sub_1800D7E44 @ 0x1800D7E44 (sub_1800D7E44.c)
 *     sub_18055E770 @ 0x18055E770 (sub_18055E770.c)
 */

__int64 __fastcall sub_18055E680(DirectUI::Element *a1)
{
  int v2; // r14d
  int v3; // esi
  INT v4; // ebx
  LONG v5; // ecx
  LONG v6; // eax
  INT v8; // [rsp+48h] [rbp+28h] BYREF
  LONG v9; // [rsp+50h] [rbp+30h] BYREF

  v2 = sub_18055E770(a1, &v8);
  if ( v2 >= 0 )
  {
    v3 = v8;
    if ( v8 )
    {
      v2 = sub_18006DF38((__int64)a1, &v8);
      if ( v2 >= 0 )
      {
        v4 = sub_18006DC14(a1);
        v2 = sub_18006D600((__int64)a1, &v9);
        if ( v2 >= 0 )
        {
          if ( v3 >= 0 )
          {
            v5 = *((_DWORD *)a1 + 68);
            v4 = v8;
            if ( v5 )
            {
              v6 = v9;
              if ( v9 < v5 )
              {
LABEL_15:
                sub_1800D7E44((__int64)a1, v4);
                *((_DWORD *)a1 + 71) = 1;
                return (unsigned int)v2;
              }
              *((_DWORD *)a1 + 68) = 0;
              v4 += v6 - v5;
            }
            else
            {
              v4 = v3 + v8;
            }
          }
          else if ( v8 + v3 > v4 )
          {
            v4 = v8 + v3;
          }
          else if ( !*((_DWORD *)a1 + 68) )
          {
            *((_DWORD *)a1 + 68) = v4 + v9 - v8 - v3;
          }
          v8 = v4;
          goto LABEL_15;
        }
      }
    }
  }
  return (unsigned int)v2;
}
