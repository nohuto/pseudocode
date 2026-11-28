/*
 * XREFs of sub_1C001B230 @ 0x1C001B230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C001BC98 @ 0x1C001BC98 (sub_1C001BC98.c)
 */

__int64 __fastcall sub_1C001B230(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6)
{
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v11; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+44h] [rbp-14h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF

  v11 = 0;
  v12 = 4;
  v6 = ExQueryWnfStateData(a1, &v13, &v11, &v12);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v12 == 4 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v7) = 4;
        sub_1C000A390(a6[75], v7, 9, 76, (__int64)&unk_1C001E168, *a6, v11);
      }
      sub_1C001BC98(a6, v11);
    }
    else
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v7) = 2;
        sub_1C000C1A0(a6[75], v7, 9, 75, (__int64)&unk_1C001E168, *a6);
      }
      return (unsigned int)-1073741789;
    }
  }
  else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v9 = *a6;
    LOBYTE(v9) = 2;
    sub_1C000A390(a6[75], v9, 9, 74, (__int64)&unk_1C001E168, *a6, v6);
  }
  return v8;
}
