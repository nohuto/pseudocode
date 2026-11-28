/*
 * XREFs of sub_1801F7604 @ 0x1801F7604
 * Callers:
 *     sub_180093E5C @ 0x180093E5C (sub_180093E5C.c)
 *     sub_1801036C0 @ 0x1801036C0 (sub_1801036C0.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     sub_1801EE150 @ 0x1801EE150 (sub_1801EE150.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F68A0 @ 0x1801F68A0 (sub_1801F68A0.c)
 *     sub_1801F6988 @ 0x1801F6988 (sub_1801F6988.c)
 */

__int64 __fastcall sub_1801F7604(__int64 a1, unsigned __int16 *a2, int a3, int a4, __int64 *a5)
{
  unsigned int v9; // ebx
  _DWORD *v10; // rax
  __int64 v11; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v9 = -2147467259;
  if ( (*(_DWORD *)(a1 + 800) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*(_QWORD *)(a1 + 856) )
  {
    v10 = sub_180069C30(32, 4);
    *(_QWORD *)(a1 + 856) = v10;
    if ( !v10 )
      return v9;
  }
  *(_OWORD *)pv = 0LL;
  v14 = 0LL;
  v9 = sub_1800A91C4(a2, (__int64 *)pv);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  DWORD2(v14) = a4;
  LODWORD(pv[1]) = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v11 = *a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)sub_1801F68A0(a1) )
      goto LABEL_11;
    v11 = *(_QWORD *)(a1 + 688);
  }
  *(_QWORD *)&v14 = v11;
  HIDWORD(pv[1]) = 1;
LABEL_11:
  if ( (a3 & 3) == 3 )
    sub_1801F6988(a1);
  if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 856), 0x7FFFFFFF, pv) == -1 )
  {
    v9 = -2147024882;
    CoTaskMemFree(pv[0]);
  }
  else
  {
    return 0;
  }
  return v9;
}
