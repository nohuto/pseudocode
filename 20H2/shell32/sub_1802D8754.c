/*
 * XREFs of sub_1802D8754 @ 0x1802D8754
 * Callers:
 *     sub_1802D2500 @ 0x1802D2500 (sub_1802D2500.c)
 *     sub_1802D2580 @ 0x1802D2580 (sub_1802D2580.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 *     sub_18010C8B8 @ 0x18010C8B8 (sub_18010C8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1802E9BFC @ 0x1802E9BFC (sub_1802E9BFC.c)
 *     sub_1803522CC @ 0x1803522CC (sub_1803522CC.c)
 *     sub_1803522F0 @ 0x1803522F0 (sub_1803522F0.c)
 *     sub_180352334 @ 0x180352334 (sub_180352334.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802D8754(_BYTE *a1)
{
  volatile signed __int32 *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  signed int v4; // eax
  int v5; // edi
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v15; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  memset(Buffer, 0, 0x208uLL);
  *a1 = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    v4 = sub_180036360();
    v5 = v4;
    v6 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 2) == 0 )
    {
LABEL_10:
      if ( v5 < 0 )
        goto LABEL_25;
      goto LABEL_11;
    }
    v7 = 12;
    v8 = v4;
LABEL_9:
    sub_1801D9B68(v6[2], v7, (__int64)&unk_180632BF8, v8);
    goto LABEL_10;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    v5 = -2147024785;
    v6 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 2) == 0 )
      goto LABEL_25;
    v7 = 13;
    v8 = -2147024785;
    goto LABEL_9;
  }
LABEL_11:
  v16 = 0LL;
  sub_18010C8B8((__int64 *)&v16);
  v5 = sub_180046434(Buffer, 1u, &v16);
  if ( v5 < 0 || (sub_18010C8B8((__int64 *)&v15), v5 = sub_1800FCCD0(v16, &v15), v2 = v15, v5 < 0) )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
    {
      v14 = v5;
      sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 0xEu, (__int64)&unk_180632BF8, Buffer);
    }
  }
  sub_18010C8B8((__int64 *)&v16);
  if ( v5 >= 0 && v2 )
  {
    if ( (unsigned int)sub_1803522F0(v2) && !(unsigned int)sub_1803522CC(v10) && !(unsigned int)sub_180352334(v12) )
      *a1 = 1;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1802E9BFC(*((_QWORD *)off_1806D3008 + 2), v9, v11, (unsigned __int8)*a1, v14);
  }
LABEL_25:
  sub_18010C8B8((__int64 *)&v15);
  return (unsigned int)v5;
}
