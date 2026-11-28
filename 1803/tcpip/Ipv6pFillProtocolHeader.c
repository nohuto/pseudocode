/*
 * XREFs of Ipv6pFillProtocolHeader @ 0x1C0010410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v6; // ebx
  unsigned __int8 v9; // cl
  unsigned int v10; // edx
  int v11; // eax
  int v12; // r8d
  unsigned __int8 v13; // al
  unsigned int v14; // eax
  __int16 v15; // bx
  _QWORD *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v20; // [rsp+10h] [rbp+8h]

  v6 = *(_DWORD *)(a3 + 24) - 40;
  v9 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
  if ( byte_1C01DB4DB )
  {
    if ( TcpipGlobalDisableRandomFlowLabel )
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
    else
      v10 = *(_DWORD *)(a1 + 100);
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_DWORD *)(a3 + 92);
  v12 = v11 & 0x20;
  v13 = v11 & 3;
  if ( v9 )
  {
    if ( v9 == 3 || v13 )
    {
      v9 = v13;
    }
    else if ( v12 )
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = 0;
  }
  v14 = v10 & 0xFFFFF | ((v9 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  if ( v10 && (v10 & 0xFFFFF) == 0 )
    v14 = (v10 >> 12) | ((v9 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  *(_DWORD *)a2 = _byteswap_ulong(v14);
  if ( v6 > 0xFFFF )
  {
    v15 = 0;
  }
  else
  {
    v15 = __ROR2__(v6, 8);
    *(_WORD *)(a2 + 4) = v15;
  }
  *(_BYTE *)(a2 + 6) = a5;
  *(_WORD *)(a2 + 4) = v15;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 216) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 240);
  *(_QWORD *)(a1 + 256) = a2 + 8;
  v16 = *(_QWORD **)(a1 + 8);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 240) = a2 + 24;
  v17 = v16[20];
  if ( v17 && (v17 & 0x40000000) != 0 )
  {
    *((_DWORD *)v16 + 40) = v17 ^ (v17 ^ ((v17 & 0xFFF00000)
                                        + ((*(unsigned __int16 *)(a1 + 52)
                                          + a4
                                          + *(unsigned __int16 *)(a1 + 50)
                                          + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
    v16 = *(_QWORD **)(a1 + 8);
  }
  v18 = v16[18];
  if ( (v18 & 4) != 0 && v16[1] == a3 )
  {
    LODWORD(v20) = v18 ^ (v18 ^ ((a4
                                + *(_DWORD *)(a1 + 56)
                                + *(unsigned __int16 *)(a1 + 48)
                                + *(unsigned __int16 *)(a1 + 50)
                                + *(unsigned __int16 *)(a1 + 52)) << 16)) & 0x3FF0000;
    HIDWORD(v20) = HIDWORD(v16[18]);
    v16[18] = v20;
  }
  return 0LL;
}
