/*
 * XREFs of sub_1803A2A00 @ 0x1803A2A00
 * Callers:
 *     sub_1803A2CFC @ 0x1803A2CFC (sub_1803A2CFC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803A1F10 @ 0x1803A1F10 (sub_1803A1F10.c)
 *     sub_1803A2010 @ 0x1803A2010 (sub_1803A2010.c)
 */

__int64 __fastcall sub_1803A2A00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (volatile signed __int32 *)sub_1801119B0(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &off_1805BF1C0;
    *((_QWORD *)v6 + 1) = off_1805BF190;
    *((_QWORD *)v6 + 2) = off_1805BF170;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_DWORD *)v6 + 17) = -1;
    *((_DWORD *)v6 + 18) = -1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1803A1F10(v7, a2, a3);
    sub_1803A2010(v7);
  }
  return v5;
}
