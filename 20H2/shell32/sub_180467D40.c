/*
 * XREFs of sub_180467D40 @ 0x180467D40
 * Callers:
 *     sub_18046BE0C @ 0x18046BE0C (sub_18046BE0C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467D40(LPVOID *a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  int v4; // edi
  _UNKNOWN **v5; // rcx
  signed int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-18h]

  *a1 = 0LL;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x4Du, (__int64)&unk_180645C90);
  v9 = 0LL;
  v8 = -2147467259;
  v2 = (__int64 *)sub_1801119B0(0x18uLL);
  v3 = v2;
  v10 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v10 = v3;
  if ( v3 )
  {
    v3[1] = (__int64)&v8;
    *v3 = (__int64)&v9;
    if ( SHCreateThread(sub_1804704E0, v3, 0x78u, sub_180470320) )
    {
      v3 = 0LL;
      v4 = v8;
      if ( v8 < 0 )
        goto LABEL_9;
      *a1 = 0LL;
      v4 = -2147467259;
      if ( v9 )
        v4 = sub_1800D5178(&v9, &stru_1806070C0, a1, 1);
    }
    else
    {
      v7 = sub_180036360();
      v4 = v7;
      v5 = (_UNKNOWN **)off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 2) == 0 )
      {
LABEL_24:
        if ( v4 >= 0 )
          goto LABEL_13;
        goto LABEL_10;
      }
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x4Eu, (__int64)&unk_180645C90, v7);
    }
    v5 = (_UNKNOWN **)off_1806D3008;
    goto LABEL_24;
  }
  v4 = -2147024882;
LABEL_9:
  v5 = (_UNKNOWN **)off_1806D3008;
LABEL_10:
  if ( v5 != &off_1806D3008 && (*((_BYTE *)v5 + 28) & 2) != 0 )
    sub_1801D9B68((__int64)v5[2], 0x4Fu, (__int64)&unk_180645C90, v4);
LABEL_13:
  if ( v3 )
  {
    sub_1800E2310(v3 + 2);
    sub_180111ECC(v3);
  }
  sub_18001DEC0(&v9);
  return (unsigned int)v4;
}
