/*
 * XREFs of sub_180252598 @ 0x180252598
 * Callers:
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180253B30 @ 0x180253B30 (sub_180253B30.c)
 *     sub_180253CA0 @ 0x180253CA0 (sub_180253CA0.c)
 *     sub_180253D70 @ 0x180253D70 (sub_180253D70.c)
 *     sub_180253DF4 @ 0x180253DF4 (sub_180253DF4.c)
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 */

__int64 __fastcall sub_180252598(_DWORD *a1)
{
  LONG v1; // edx
  int v3; // ecx
  LONG v4; // eax
  bool v5; // zf
  __int64 v6; // rcx
  __int64 result; // rax
  tagRECT rcDst; // [rsp+20h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-40h] BYREF
  RECT v10; // [rsp+40h] [rbp-30h] BYREF
  RECT v11; // [rsp+50h] [rbp-20h] BYREF

  rcDst.left = 0;
  v1 = 1;
  rcDst.top = 0;
  v3 = a1[36];
  v4 = 1;
  if ( v3 > 1 )
    v4 = v3;
  rcDst.right = v4;
  if ( (int)a1[37] > 1 )
    v1 = a1[37];
  v5 = a1[46] == 0;
  rcDst.bottom = v1;
  if ( !v5 )
  {
    rcSrc2 = 0LL;
    sub_180253CA0(a1, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  v10 = 0LL;
  sub_180253B30(a1, &v10);
  UnionRect(&rcDst, &rcDst, &v10);
  if ( (unsigned int)sub_180253FDC(a1) )
  {
    rcSrc2 = 0LL;
    sub_180253DF4(v6, &rcSrc2);
    v11 = 0LL;
    sub_180253D70(a1, &v10, &rcSrc2, &v11);
    UnionRect(&rcDst, &rcDst, &v11);
  }
  a1[36] = rcDst.right - rcDst.left;
  result = (unsigned int)(rcDst.bottom - rcDst.top);
  a1[37] = result;
  return result;
}
