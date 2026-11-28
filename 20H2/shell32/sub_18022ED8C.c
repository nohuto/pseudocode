/*
 * XREFs of sub_18022ED8C @ 0x18022ED8C
 * Callers:
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 *     sub_1804B8F64 @ 0x1804B8F64 (sub_1804B8F64.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18022ED28 @ 0x18022ED28 (sub_18022ED28.c)
 */

__int64 __fastcall sub_18022ED8C(__int64 a1, __int64 a2, LPBC *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v5 = (char *)sub_1801119B0(0x40uLL);
  v8 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = off_18058C830;
    *((_QWORD *)v5 + 1) = off_18058C810;
    *((_QWORD *)v5 + 2) = off_18058C7E8;
    *((_QWORD *)v5 + 4) = a2;
    *((_DWORD *)v5 + 14) = 0;
    *(IID *)(v5 + 40) = stru_180602260;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_18022ED28(v7, v6, (__int64)v8, a3);
    sub_1800C9850(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
