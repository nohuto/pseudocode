/*
 * XREFs of sub_180297928 @ 0x180297928
 * Callers:
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 * Callees:
 *     sub_180012E10 @ 0x180012E10 (sub_180012E10.c)
 *     sub_180016000 @ 0x180016000 (sub_180016000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180296A20 @ 0x180296A20 (sub_180296A20.c)
 */

__int64 __fastcall sub_180297928(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // xmm1_8
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]

  v6 = sub_180016000(a1, a2, (__int64)&v9);
  if ( v6 >= 0 )
    goto LABEL_6;
  v6 = sub_180296A20(a1, (__int64)&v9);
  if ( v6 >= 0 )
  {
    if ( (int)sub_180012E10(a1, a2, (__int64)&v9, 1u) >= 0 )
      v6 = sub_180016000(a1, a2, (__int64)&v9);
    if ( v6 >= 0 )
    {
LABEL_6:
      v7 = v10;
      *(_OWORD *)a3 = v9;
      *(_QWORD *)(a3 + 16) = v7;
    }
  }
  return (unsigned int)v6;
}
