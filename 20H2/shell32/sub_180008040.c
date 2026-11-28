/*
 * XREFs of sub_180008040 @ 0x180008040
 * Callers:
 *     sub_1800126D4 @ 0x1800126D4 (sub_1800126D4.c)
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     sub_1801C1888 @ 0x1801C1888 (sub_1801C1888.c)
 *     sub_1802086C8 @ 0x1802086C8 (sub_1802086C8.c)
 *     sub_180215620 @ 0x180215620 (sub_180215620.c)
 *     sub_180241960 @ 0x180241960 (sub_180241960.c)
 *     sub_1802926DC @ 0x1802926DC (sub_1802926DC.c)
 *     sub_18032E1C0 @ 0x18032E1C0 (sub_18032E1C0.c)
 *     sub_18032E2A8 @ 0x18032E2A8 (sub_18032E2A8.c)
 *     sub_18032F1A0 @ 0x18032F1A0 (sub_18032F1A0.c)
 *     sub_1803308CC @ 0x1803308CC (sub_1803308CC.c)
 * Callees:
 *     sub_18001F810 @ 0x18001F810 (sub_18001F810.c)
 *     sub_180023210 @ 0x180023210 (sub_180023210.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180008040(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = sub_1801119B0(72LL, &unk_1806D9678);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 8) = 1;
    *(_QWORD *)v8 = &off_1805971B0;
    *(_OWORD *)(v8 + 12) = *(_OWORD *)&xmmword_1805F61D8;
    *(_DWORD *)(v8 + 28) = 0;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_BYTE *)(v8 + 64) = 0;
    *(_WORD *)(v8 + 32) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( a1 )
      v10 = sub_180023210(v9, a1);
    else
      v10 = 0;
    if ( v10 >= 0 )
    {
      *(_OWORD *)(v9 + 12) = *(_OWORD *)a2;
      *(_DWORD *)(v9 + 28) = *(_DWORD *)(a2 + 16);
      v10 = QISearch((void *)v9, &stru_180598ED0, a3, a4);
    }
    sub_18001F810(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
