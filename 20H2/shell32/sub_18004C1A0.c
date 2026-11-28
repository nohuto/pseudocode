/*
 * XREFs of sub_18004C1A0 @ 0x18004C1A0
 * Callers:
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004BFD0 @ 0x18004BFD0 (sub_18004BFD0.c)
 *     sub_18027AC9C @ 0x18027AC9C (sub_18027AC9C.c)
 * Callees:
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004C1A0(__int64 a1, unsigned __int16 *a2, int *a3)
{
  unsigned __int16 *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // ecx
  _WORD *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v5 = a1;
  if ( a2 && *a2 )
  {
    v10 = 0LL;
    v6 = sub_180053E00(a1, a2);
    if ( v6
      && (++*(_DWORD *)(v6 + 8),
          v4 = (unsigned __int16 *)((char *)v4 + *v4),
          (int)sub_180053B70((int)v6 + 8, 0, (_DWORD)v4, (unsigned int)&v10, (__int64)&v11) >= 0) )
    {
      v7 = v11;
      v5 = v10;
    }
    else
    {
      v10 = v5;
      v9 = (unsigned __int16 *)((char *)v4 + *v4);
      if ( v9 && *v9 )
        v7 = 4;
      else
        v7 = 6;
    }
  }
  else
  {
    v7 = 15;
  }
  if ( (v7 & *a3) == 0 )
    return 0LL;
  *a3 = v7 & *a3 | *a3 & 0x10000008;
  return v5;
}
