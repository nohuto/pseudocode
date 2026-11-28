/*
 * XREFs of sub_18056AC30 @ 0x18056AC30
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180566CD0 @ 0x180566CD0 (sub_180566CD0.c)
 *     sub_180567880 @ 0x180567880 (sub_180567880.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18056AD9C @ 0x18056AD9C (sub_18056AD9C.c)
 *     sub_18056B438 @ 0x18056B438 (sub_18056B438.c)
 */

__int64 __fastcall sub_18056AC30(__int64 a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_18056AD9C(a1);
  if ( !v5 )
  {
    v5 = 0;
    lParam[0] = 0LL;
    if ( a2 )
    {
      v5 = sub_18056B438(v4, v3, v6, lParam);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v5 = lParam[0];
    }
    if ( v5 >= 0 )
    {
      lParam[0] = 0LL;
      lParam[1] = 0LL;
      EnumWindows(sub_18056B4A0, (LPARAM)lParam);
    }
  }
  return (unsigned int)v5;
}
