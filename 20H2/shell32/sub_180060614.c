/*
 * XREFs of sub_180060614 @ 0x180060614
 * Callers:
 *     sub_18006176C @ 0x18006176C (sub_18006176C.c)
 *     sub_1801C3E84 @ 0x1801C3E84 (sub_1801C3E84.c)
 * Callees:
 *     sub_18004011C @ 0x18004011C (sub_18004011C.c)
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 *     sub_180061828 @ 0x180061828 (sub_180061828.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180060614(__int64 a1, int a2, __int64 a3, int a4, size_t a5, int a6)
{
  size_t v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  __int128 v18; // [rsp+40h] [rbp-58h]

  if ( (unsigned __int8)sub_180060D30(a1, a2, a3, a4, a5, a6) )
    return 1;
  v11 = a3 + a5 + 32;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 58) )
      sub_180061828(a1 + 24, v11);
  }
  else
  {
    v17 = 0LL;
    v18 = 0LL;
    if ( (unsigned __int8)sub_180061828(&v17, v11 + 10) )
    {
      sub_18004011C(a1, v17, 0LL, v18 - v17);
      v15 = 0LL;
      v16 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = *((_QWORD *)&v18 + 1);
      if ( v16 )
        sub_1800BB90C(v16, v12, v13, v14);
      *(_BYTE *)(a1 + 58) = 1;
    }
    else
    {
      v15 = *((_QWORD *)&v18 + 1);
    }
    if ( v15 )
      sub_1800BB90C(v15, v12, v13, v14);
  }
  return sub_180060D30(a1, a2, a3, a4, a5, a6);
}
