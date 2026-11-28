/*
 * XREFs of sub_1C0067B30 @ 0x1C0067B30
 * Callers:
 *     sub_1C0022EC0 @ 0x1C0022EC0 (sub_1C0022EC0.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0067B30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7,
        int a8,
        char a9)
{
  _DWORD *v12; // rax
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = a2;
  a6 = 0;
  LOWORD(v18) = 0;
  sub_1C000FAC0((__m128 *)a3, 0, 0x165uLL);
  *(_DWORD *)(a3 + 24) = a8;
  *(_QWORD *)(a3 + 80) |= 0xDFuLL;
  *(_DWORD *)a3 = 1095059543;
  *(_DWORD *)(a3 + 4) = 3;
  *(_DWORD *)(a3 + 8) = 357;
  *(_DWORD *)(a3 + 16) = 2;
  *(_DWORD *)(a3 + 20) = 1;
  *(_DWORD *)(a3 + 28) = 4;
  *(_OWORD *)(a3 + 32) = xmmword_1C002CAD8;
  *(_DWORD *)(a3 + 56) = 3;
  *(_DWORD *)(a3 + 64) = 80;
  *(_DWORD *)(a3 + 68) = 208;
  *(_QWORD *)(a3 + 48) = a3 + 80;
  *(_DWORD *)(a3 + 92) = 257;
  if ( a9 )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&a6, 4u, 2u);
    sub_1C000AB60(a1, (unsigned __int8 *)&v18, 6u, 2u);
    *(_DWORD *)(a3 + 96) = (unsigned __int16)v18 | (a6 << 16);
  }
  *(_WORD *)(a3 + 104) = *(_WORD *)(a1 + 36);
  *(_WORD *)(a3 + 106) = *(_WORD *)(a1 + 38);
  *(_BYTE *)(a3 + 115) = *(_BYTE *)(a1 + 28);
  *(_DWORD *)(a3 + 108) = *(_DWORD *)(a3 + 108) & 0xFF000000 | *(unsigned __int8 *)(a1 + 43) | ((*(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 7)) << 8);
  *(_BYTE *)(a3 + 111) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  *(_BYTE *)(a3 + 112) = *(_BYTE *)(a1 + 32) & 0x1F;
  *(_DWORD *)(a3 + 112) = *(_DWORD *)(a3 + 112) & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                + 8LL)
                                                                                    + 8LL) << 8);
  v12 = *(_DWORD **)(a1 + 208);
  if ( v12 )
    *(_DWORD *)(a3 + 116) ^= (*(_DWORD *)(a3 + 116) ^ (*v12 << 11)) & 0xFFF800;
  v13 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)v13 == 4 )
  {
    *(_BYTE *)(a3 + 116) = *(_BYTE *)(a1 + 28);
    v13 = *(_QWORD *)(a1 + 200);
  }
  *(_QWORD *)(a3 + 120) = *(_QWORD *)(v13 + 104);
  if ( a9 )
  {
    v14 = **(_DWORD **)(a1 + 200);
    if ( v14 )
    {
      v15 = 44;
      if ( v14 != 4 )
        v15 = 12;
    }
    else
    {
      v15 = 20;
    }
    sub_1C000AB60(a1, (unsigned __int8 *)(a3 + 132), *(unsigned __int8 *)(a1 + 60), v15);
  }
  *(_OWORD *)(a3 + 192) = *(_OWORD *)a4;
  *(_OWORD *)(a3 + 208) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(a3 + 224) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(a3 + 240) = *(_OWORD *)(a4 + 48);
  *(_QWORD *)(a3 + 256) = *(_QWORD *)(a4 + 64);
  *(_DWORD *)(a3 + 264) = *(_DWORD *)(a4 + 72);
  v16 = a5;
  *(_BYTE *)(a3 + 356) = 1;
  *(_OWORD *)(a3 + 288) = *(_OWORD *)v16;
  *(_OWORD *)(a3 + 304) = *(_OWORD *)(v16 + 16);
  *(_OWORD *)(a3 + 320) = *(_OWORD *)(v16 + 32);
  *(_OWORD *)(a3 + 336) = *(_OWORD *)(v16 + 48);
  result = *(unsigned int *)(v16 + 64);
  *(_DWORD *)(a3 + 352) = result;
  return result;
}
