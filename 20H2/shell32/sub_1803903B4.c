/*
 * XREFs of sub_1803903B4 @ 0x1803903B4
 * Callers:
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180392BD4 @ 0x180392BD4 (sub_180392BD4.c)
 *     sub_18039443C @ 0x18039443C (sub_18039443C.c)
 */

__int64 __fastcall sub_1803903B4(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (volatile signed __int32 *)sub_1801119B0(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *v4 = 1;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_180392BD4(v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      _InterlockedIncrement(v5);
    }
    sub_18039443C(v5);
  }
  else
  {
    v6 = -2147024882;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x1Bu, (__int64)&unk_180638AE0, -2147024882);
  }
  return (unsigned int)v6;
}
