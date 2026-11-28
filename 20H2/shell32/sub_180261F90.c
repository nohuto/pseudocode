/*
 * XREFs of sub_180261F90 @ 0x180261F90
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9918 @ 0x1801D9918 (sub_1801D9918.c)
 *     sub_180263FB0 @ 0x180263FB0 (sub_180263FB0.c)
 *     sub_180264070 @ 0x180264070 (sub_180264070.c)
 */

__int64 __fastcall sub_180261F90(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int16 v10; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 2;
  v7 = 0;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    if ( (unsigned int)sub_180263FB0(a1, a2) )
    {
      if ( sub_1801D9918(&v10, 4u) >= 0 )
      {
        v7 = sub_180264070(a1, &v9);
        if ( v7 >= 0 && !v9 )
          *a4 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
