/*
 * XREFs of sub_1C0025BB4 @ 0x1C0025BB4
 * Callers:
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 * Callees:
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 *     sub_1C0025B10 @ 0x1C0025B10 (sub_1C0025B10.c)
 *     sub_1C0025D3C @ 0x1C0025D3C (sub_1C0025D3C.c)
 */

__int64 __fastcall sub_1C0025BB4(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // eax
  int v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+34h] [rbp-15h] BYREF
  __int64 v13; // [rsp+38h] [rbp-11h] BYREF
  int v14; // [rsp+40h] [rbp-9h]
  __int16 v15; // [rsp+44h] [rbp-5h]
  _BYTE v16[32]; // [rsp+50h] [rbp+7h] BYREF
  int *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  int *v20; // [rsp+80h] [rbp+37h]
  int v21; // [rsp+88h] [rbp+3Fh]
  int v22; // [rsp+8Ch] [rbp+43h]

  v1 = *(unsigned __int16 *)(a1 + 1746);
  v2 = a1 + 1752;
  v4 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  sub_1C000AB60(v4, (unsigned __int8 *)v2, v1, 0xCu);
  v5 = (HIWORD(*(_DWORD *)(v2 + 4)) & 0x7FFu) + 1;
  if ( ((*(_DWORD *)(v2 + 4) >> 9) & 3) != 0 )
  {
    if ( ((*(_DWORD *)(v2 + 4) >> 9) & 3) == 1 )
    {
      v10 = sub_1C0025D3C(a1, v5);
    }
    else
    {
      if ( ((*(_DWORD *)(v2 + 4) >> 9) & 3) != 2 )
      {
        v6 = -1073741811;
        goto LABEL_5;
      }
      v10 = sub_1C0025B10(a1, v5);
    }
    v6 = v10;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0
    && (int)sub_1C0007FC0(
              *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL),
              (__int64)&v13) >= 0
    && sub_1C000AEF0(*(_QWORD *)(a1 + 8), (__int64)&v13) )
  {
    *(_BYTE *)(a1 + 1748) = 1;
    _InterlockedIncrement(&dword_1C00345E0);
    return (unsigned int)v6;
  }
LABEL_5:
  *(_BYTE *)(a1 + 1748) = 0;
  _InterlockedIncrement(&dword_1C00345E4);
  if ( (unsigned int)dword_1C0034288 > 5 && sub_1C00176F0() )
  {
    v19 = 0;
    v11 = dword_1C00345E4;
    v17 = &v11;
    v22 = 0;
    v12 = dword_1C00345E0;
    v20 = &v12;
    v18 = 4;
    v21 = 4;
    sub_1C0017724(4LL, (unsigned __int8 *)dword_1C002C09D, v7, v8, 4u, (PEVENT_DATA_DESCRIPTOR)v16);
  }
  return (unsigned int)v6;
}
