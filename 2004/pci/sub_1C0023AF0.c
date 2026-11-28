/*
 * XREFs of sub_1C0023AF0 @ 0x1C0023AF0
 * Callers:
 *     sub_1C0023468 @ 0x1C0023468 (sub_1C0023468.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0023AF0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6)
{
  int v10; // eax
  _DWORD *v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // r9d
  __int64 result; // rax
  unsigned __int16 v16; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 v17; // [rsp+58h] [rbp+20h] BYREF

  v17 = 0;
  v16 = 0;
  sub_1C000FAC0((__m128 *)a2, 0, 0x165uLL);
  v10 = a6;
  *(_DWORD *)(a2 + 20) = a4;
  *(_DWORD *)(a2 + 24) = v10;
  *(_DWORD *)(a2 + 4) = 3;
  *(_QWORD *)(a2 + 80) |= 0xDFuLL;
  *(_DWORD *)(a2 + 56) = 3;
  *(_DWORD *)(a2 + 28) = 4;
  *(_DWORD *)a2 = 1095059543;
  *(_DWORD *)(a2 + 8) = 357;
  *(_DWORD *)(a2 + 16) = 2;
  *(_OWORD *)(a2 + 32) = xmmword_1C002CAD8;
  *(_DWORD *)(a2 + 64) = 80;
  *(_DWORD *)(a2 + 68) = 208;
  *(_QWORD *)(a2 + 48) = a2 + 80;
  *(_DWORD *)(a2 + 88) = **(_DWORD **)(a1 + 200);
  *(_DWORD *)(a2 + 92) = 257;
  sub_1C000AB60(a1, (unsigned __int8 *)&v17, 4u, 2u);
  sub_1C000AB60(a1, (unsigned __int8 *)&v16, 6u, 2u);
  *(_DWORD *)(a2 + 96) = v16 | (v17 << 16);
  *(_WORD *)(a2 + 104) = *(_WORD *)(a1 + 36);
  *(_WORD *)(a2 + 106) = *(_WORD *)(a1 + 38);
  *(_BYTE *)(a2 + 115) = *(_BYTE *)(a1 + 28);
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(a2 + 108) & 0xFF000000 | *(unsigned __int8 *)(a1 + 43) | ((*(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 7)) << 8);
  *(_BYTE *)(a2 + 111) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  *(_BYTE *)(a2 + 112) = *(_BYTE *)(a1 + 32) & 0x1F;
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(a2 + 112) & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                + 8LL)
                                                                                    + 8LL) << 8);
  v11 = *(_DWORD **)(a1 + 208);
  if ( v11 )
    *(_DWORD *)(a2 + 116) ^= (*(_DWORD *)(a2 + 116) ^ (*v11 << 11)) & 0xFFF800;
  v12 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)v12 == 4 )
  {
    *(_BYTE *)(a2 + 116) = *(_BYTE *)(a1 + 28);
    v12 = *(_QWORD *)(a1 + 200);
  }
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(v12 + 104);
  v13 = **(_DWORD **)(a1 + 200);
  if ( v13 )
  {
    v14 = 12;
    if ( v13 == 4 )
      v14 = 44;
  }
  else
  {
    v14 = 20;
  }
  sub_1C000AB60(a1, (unsigned __int8 *)(a2 + 132), *(unsigned __int8 *)(a1 + 60), v14);
  *(_OWORD *)(a2 + 192) = *(_OWORD *)a3;
  *(_OWORD *)(a2 + 208) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a2 + 224) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a2 + 240) = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a2 + 256) = *(_QWORD *)(a3 + 64);
  result = *(unsigned int *)(a3 + 72);
  *(_DWORD *)(a2 + 264) = result;
  *(_BYTE *)(a2 + 356) = 0;
  return result;
}
