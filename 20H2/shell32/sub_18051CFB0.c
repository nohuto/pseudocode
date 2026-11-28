/*
 * XREFs of sub_18051CFB0 @ 0x18051CFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_18011DBF4 @ 0x18011DBF4 (sub_18011DBF4.c)
 *     sub_18051C970 @ 0x18051C970 (sub_18051C970.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051CFB0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-38h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-10h]
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  v8 = -2LL;
  sub_180011690(&v5, a1);
  sub_180011690(&v11, a2);
  v9 = *(_OWORD *)&xmmword_180610780;
  v10 = 14;
  if ( (int)sub_18051C970(&v5, &v9, &FileTime1) >= 0 )
  {
    v9 = *(_OWORD *)&xmmword_180610780;
    v10 = 14;
    if ( (int)sub_18051C970(&v11, &v9, &FileTime2) >= 0 )
      v3 = CompareFileTime(&FileTime1, &FileTime2);
    else
      v3 = 1;
  }
  else
  {
    v3 = -1;
  }
  sub_18011DBF4(&v11);
  sub_18011DBF4(&v5);
  return v3;
}
