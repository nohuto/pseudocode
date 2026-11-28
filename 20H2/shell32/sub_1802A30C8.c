/*
 * XREFs of sub_1802A30C8 @ 0x1802A30C8
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_1802A30C8(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  int v6; // ebx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[20]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v10[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_18062FBC0, *(const wchar_t **)(a1 + 24));
  v6 = sub_180275E70(a2, v10, 0x104u);
  if ( v6 >= 0 )
  {
    v6 = sub_18001BEA0((__int64)hInstance, 17537LL, (__int64)hMem, v10);
    if ( v6 >= 0 )
    {
      LODWORD(v9[0]) = 160;
      memset((char *)v9 + 4, 0, 0x9CuLL);
      *(_QWORD *)((char *)v9 + 4) = 0LL;
      *(_QWORD *)((char *)&v9[1] + 4) = hInstance;
      v9[8] = &unk_18062FB88;
      *(HLOCAL *)((char *)&v9[5] + 4) = hMem[0];
      HIDWORD(v9[2]) = 24;
      HIDWORD(v9[7]) = 2;
      LODWORD(v9[9]) = 1;
      *(_QWORD *)((char *)&v9[3] + 4) = 17536LL;
      *(_QWORD *)((char *)&v9[4] + 4) = 8LL;
      *(_QWORD *)((char *)&v9[6] + 4) = 17538LL;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 0xCu, (__int64)&unk_18062FBC0, *(const wchar_t **)(a1 + 24));
      v6 = sub_18055B45C(v9, a3, 0LL, 0LL);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v6;
}
