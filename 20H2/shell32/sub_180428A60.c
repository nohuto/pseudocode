/*
 * XREFs of sub_180428A60 @ 0x180428A60
 * Callers:
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1804289E4 @ 0x1804289E4 (sub_1804289E4.c)
 *     sub_180428D60 @ 0x180428D60 (sub_180428D60.c)
 *     sub_180428DB8 @ 0x180428DB8 (sub_180428DB8.c)
 *     sub_1804290C0 @ 0x1804290C0 (sub_1804290C0.c)
 */

__int64 __fastcall sub_180428A60(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v5; // edi
  _DWORD *v9; // rax
  void *v10; // rbx

  v5 = 2;
  v9 = sub_180040F50(0x58uLL);
  v10 = v9;
  if ( v9 )
  {
    *v9 = a2;
    v9[6] = a3;
    v9[7] = 1;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_WORD *)v9 + 2) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    if ( (int)sub_180428D60(v10) >= 0 )
    {
      if ( (unsigned int)sub_180428DB8(v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180643FE8);
        v5 = sub_1804290C0(v10, a1);
      }
    }
    sub_1804289E4(v10);
  }
  return v5;
}
