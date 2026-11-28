/*
 * XREFs of sub_1801C86D4 @ 0x1801C86D4
 * Callers:
 *     sub_1801D3BE0 @ 0x1801D3BE0 (sub_1801D3BE0.c)
 *     sub_18029DF98 @ 0x18029DF98 (sub_18029DF98.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801CBCE8 @ 0x1801CBCE8 (sub_1801CBCE8.c)
 */

__int64 __fastcall sub_1801C86D4(__int64 a1, __int128 *a2, LPBC *a3)
{
  char *v5; // rax
  _DWORD *v6; // rbx
  __int128 v7; // xmm0
  HRESULT BindCtx; // edi

  v5 = (char *)sub_1801119B0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_18058C830;
    *((_QWORD *)v5 + 1) = off_18058C810;
    *((_QWORD *)v5 + 2) = off_18058C7E8;
    *((_DWORD *)v5 + 6) = 1;
    v7 = *a2;
    *((_DWORD *)v5 + 14) = 0;
    *(_OWORD *)(v5 + 40) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  *a3 = 0LL;
  if ( v6 )
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      BindCtx = sub_1801CBCE8(*a3, v6 + 2);
      if ( BindCtx < 0 )
        sub_1800444F8((__int64 *)a3);
    }
    sub_1800C9850(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)BindCtx;
}
