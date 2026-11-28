/*
 * XREFs of sub_1C00246E8 @ 0x1C00246E8
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C00101AC @ 0x1C00101AC (sub_1C00101AC.c)
 *     sub_1C0010280 @ 0x1C0010280 (sub_1C0010280.c)
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 */

__int64 __fastcall sub_1C00246E8(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  unsigned int v14[10]; // [rsp+40h] [rbp-28h] BYREF
  char v15; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0;
  v15 = 0;
  v4 = 1;
  while ( 1 )
  {
    v6 = sub_1C0023270(a1, a2, &v15, (int *)v14, &v16);
    v9 = *(_QWORD *)(a1 + 1368);
    if ( (v6 & 0x80000000) == 0 )
      break;
    if ( v4 >= 3 )
    {
      if ( v15 )
      {
        sub_1C00101AC(*(_QWORD *)(a1 + 1368), v5, v7, v8, v11, v12);
        sub_1C000C650(a1, v6, v14[0], -1610612730, 1128552006, *(_QWORD *)(a1 + 48), v16);
      }
      else
      {
        LODWORD(v13) = v6;
        LODWORD(v12) = 3;
        sub_1C00071A0(v9, 2u, 8u, 0x1Eu, (__int64)&unk_1C00152A8, v12, v13);
        sub_1C000C650(a1, v6, v14[0], -1610612735, 1195590726, *(_QWORD *)(a1 + 48), v16);
      }
    }
    else
    {
      LODWORD(v12) = a2;
      sub_1C0010280(v9, v5, v7, 0x1Cu, (__int64)&unk_1C00152A8);
      v15 = 0;
    }
    if ( ++v4 > 3 )
      return v6;
  }
  LODWORD(v12) = v4;
  LOBYTE(v5) = 4;
  sub_1C00066F0(v9, v5, 1, 27, (__int64)&unk_1C00152A8, v12);
  return v6;
}
