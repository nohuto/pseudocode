/*
 * XREFs of sub_1803F3698 @ 0x1803F3698
 * Callers:
 *     sub_1803F3840 @ 0x1803F3840 (sub_1803F3840.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 *     sub_1801EB1BC @ 0x1801EB1BC (sub_1801EB1BC.c)
 *     sub_1803F2D8C @ 0x1803F2D8C (sub_1803F2D8C.c)
 *     sub_1803F2E38 @ 0x1803F2E38 (sub_1803F2E38.c)
 *     sub_1803F4000 @ 0x1803F4000 (sub_1803F4000.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F3698(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        int a2,
        _DWORD *a3,
        _QWORD *a4,
        int *a5)
{
  int v8; // esi
  __int16 v9; // r9
  int v10; // r9d
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  ULONGLONG v16; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  v15 = 0LL;
  v8 = sub_1801EB1BC((__int64)&v15, a1, 0x400u);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v14 = 0;
    v12 = xmmword_18064F928;
    v13 = 110;
    if ( (int)sub_1803F2E38(&v15, &v12, &v16) >= 0 )
    {
      if ( (v16 & 0x100) == 0 || a2 == 6 )
      {
        if ( (unsigned __int8)sub_1803F4000((unsigned int)v16, 0LL) )
        {
          *a3 = 6;
        }
        else if ( (v9 & 1) != 0 || (v9 & 2) != 0 || (v9 & 0x80u) != 0 || (v9 & 0x200) != 0 || (v9 & 0x400) != 0 )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    v12 = xmmword_18064F910;
    v13 = 109;
    if ( (int)sub_1801E2454(&v15, &v12, (ULONG *)&v14) >= 0
      || (v12 = xmmword_18064F910, v13 = 109, (int)sub_1803F2D8C(&v15, &v12, &v14) >= 0) )
    {
      if ( (unsigned __int8)sub_1803F4000(0LL, (unsigned int)v14) )
      {
        *a3 = 6;
      }
      else if ( v10 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v10 = v14;
    }
    *a4 = v16;
    *a5 = v10;
  }
  sub_180026244(&v15);
  return (unsigned int)v8;
}
